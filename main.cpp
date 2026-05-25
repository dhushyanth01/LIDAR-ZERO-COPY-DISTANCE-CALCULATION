#include <iostream>
#include <memory>
#include <string>
#include <fstream>
#include <sstream>
#include <vector>
#include <cmath>

// Capitalized class name for professional C++ standards
class LidarParser {
public:
    // Constructor using Initializer List
    LidarParser(std::string path) : file_path(path) {
        scan_data.reserve(1000);
    }

    bool load_Data() {
        std::ifstream file;
        file.open(file_path);
        
        if (!file.is_open()) {
            std::cout << "Error opening the file: " << file_path << "\n";
            return false;
        }

        std::string line;
        
        // Outer loop: Sucks out every row from the file until it's empty
        while (std::getline(file, line)) { 
            std::istringstream ss(line);
            std::string value;
            
            // Inner loop: Chops the current row up by commas
            while (std::getline(ss, value, ',')) {
                scan_data.push_back(std::stof(value));
            }
        }
        
        file.close();
        return true;
    }

    // Double-const zero-copy getter
    const std::vector<float>& get_scan_data() const {
        return scan_data;
    }

    float smallest_distance(const std::vector<float>& data) {
        // The Bouncer: Protects against empty files crashing the robot
        if (data.empty()) return 0.0f; 

        float smallest = data[0];
        for (const auto& score : data) {
            if (score < smallest) {
                smallest = score;
            }
        }
        return smallest;
    }

    float average_distance(const std::vector<float>& data) {
        // The Bouncer: Prevents dividing by zero
        if (data.empty()) return 0.0f; 

        float sum = 0.0f;
        for (const auto& score : data) {
            sum += score; // Cleaner way to write sum = sum + score
        }
        return sum / data.size();
    }

private:
    std::string file_path;
    std::vector<float> scan_data;
};

int main() {
    // make_unique is faster and lighter than make_shared for single-use objects
    auto object = std::make_unique<LidarParser>("lidar_csv_file.txt");
    
    // If the file fails to load, exit the program safely
    if (!object->load_Data()) {
        return 1;
    }
    
    // Explicit const to lock down the data
    const auto& data = object->get_scan_data();
    
    std::cout << "Smallest distance: " << object->smallest_distance(data) << " meters\n";
    std::cout << "Average distance: "  << object->average_distance(data) << " meters\n";
    
    return 0;
}