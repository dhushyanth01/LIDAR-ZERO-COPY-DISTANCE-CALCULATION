# High-Performance LiDAR CSV Parser 🚀

A lightweight, object-oriented C++ pipeline designed to ingest, parse, and analyze simulated LiDAR scan data. This project serves as a foundational architecture for autonomous mobile robotics, focusing on memory safety, zero-copy data transmission, and native Linux build systems.

## 🧠 Architectural Highlights
This system abandons script-style programming in favor of production-grade C++ systems engineering techniques:
* **Zero-Copy Memory Pipelines:** Utilizes `const auto&` references to process thousands of data points without duplicating memory in RAM.
* **Strict Encapsulation:** Employs Getters, Setters, and double-`const` methods to lock down internal arrays and prevent unauthorized data mutation.
* **Smart Pointer Management:** Uses `std::unique_ptr` for exclusive ownership of the hardware parser, guaranteeing zero memory leaks upon execution completion.
* **Modern C++ Idioms:** Implements stream-based `while` loops for crash-proof file I/O and range-based `for` loops for optimized array traversal.

## 🛠️ Prerequisites
To build and run this node natively, your system must have:
* **OS:** Ubuntu / Linux environment
* **Compiler:** GCC or Clang (supporting C++14 standard or higher)
* **Build System:** CMake (>= 3.10)

## 🏗️ Build Instructions
This project uses CMake to orchestrate the build process and isolate machine code from the source files. 

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/dhushyanth01/LIDAR-ZERO-COPY-DISTANCE-CALCULATION.git](https://github.com/dhushyanth01/LIDAR-ZERO-COPY-DISTANCE-CALCULATION.git)
   cd LIDAR-ZERO-COPY-DISTANCE-CALCULATION

```

2. **Generate the build matrix:**
```bash
mkdir build
cd build
cmake ..

```


3. **Compile the executable:**
```bash
make

```



## 🚀 Execution & Usage

Because the executable relies on relative pathing to locate the sensor data, ensure the test file is copied into the build directory before running.

```bash
# Copy the simulated LiDAR data into the execution environment
cp ../lidar_csv_file.txt .

# Run the parser
./run_lidar

```

### Expected Output

The terminal will display the processed telemetry:

```text
Smallest distance: 0.15 meters
Average distance: 1.3268 meters

```

## 📂 Repository Structure

```text
📦 LIDAR-ZERO-COPY-DISTANCE-CALCULATION
 ┣ 📜 main.cpp              # The core application and LidarParser class
 ┣ 📜 CMakeLists.txt        # The build system blueprint
 ┣ 📜 lidar_csv_file.txt    # Simulated array of float telemetry data
 ┣ 📜 .gitignore            # Ignores local /build binaries and VS Code caches
 ┗ 📜 README.md             # Project documentation

```

---

*Developed by Dhushyanth Palanisamy Subathra as part of a robotic systems engineering architecture pipeline.*

```

```
