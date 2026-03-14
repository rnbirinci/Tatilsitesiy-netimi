# VacationSiteManagement

**VacationSiteManagement** is a comprehensive C++ application designed to manage various aspects of vacation site operations, including facilities, apartments, residents, payments, and more. This README provides detailed instructions on how to set up, compile, and run the program on **Linux**, **Unix**, and **Windows** platforms. Additionally, it includes guidance on using a **Makefile** for streamlined builds.

---

## Table of Contents

1. [Prerequisites](#prerequisites)
2. [Directory Structure](#directory-structure)
3. [Compilation Instructions](#compilation-instructions)
    - [Using Command Line on Linux/Unix](#using-command-line-on-linuxunix)
    - [Using Command Line on Windows](#using-command-line-on-windows)
    - [Using a Makefile](#using-a-makefile)
4. [Running the Program](#running-the-program)
5. [Cleaning Up](#cleaning-up)
6. [Troubleshooting](#troubleshooting)
7. [Additional Resources](#additional-resources)

---

## Prerequisites

Before you begin, ensure you have the following installed on your system:

- **C++ Compiler**:
  - **Linux/Unix**: `g++` or `clang++`
  - **Windows**: [MinGW](http://www.mingw.org/) or [Visual Studio](https://visualstudio.microsoft.com/)
  
- **Build Tools**:
  - **Make**: Required for using the Makefile (usually pre-installed on Linux/Unix)
  - **CMake** (optional): For more advanced build configurations

- **Git** (optional): For version control and cloning repositories

- **Text Editor or IDE**: Such as [Visual Studio Code](https://code.visualstudio.com/), [CLion](https://www.jetbrains.com/clion/), or [Visual Studio](https://visualstudio.microsoft.com/)

---

## Directory Structure

Understanding the project structure is crucial for successful compilation and execution. Below is the layout of the **VacationSiteManagement** project:

```
VacationSiteManagement/
├── include/
│   ├── Facility.h
│   ├── Apartment.h
│   ├── FitnessFacility.h
│   ├── PoolFacility.h
│   ├── Resident.h
│   ├── HeadOfFamily.h
│   ├── Guest.h
│   ├── FacilityManager.h
│   ├── ResidentManager.h
│   ├── Payment.h
│   ├── PaymentManager.h
│   └── UsageManager.h
├── src/
│   ├── main.cpp
│   ├── Facility.cpp
│   ├── Apartment.cpp
│   ├── FitnessFacility.cpp
│   ├── PoolFacility.cpp
│   ├── Resident.cpp
│   ├── HeadOfFamily.cpp
│   ├── Guest.cpp
│   ├── FacilityManager.cpp
│   ├── ResidentManager.cpp
│   ├── Payment.cpp
│   ├── PaymentManager.cpp
│   └── UsageManager.cpp
├── data/
│   ├── Mekan.txt
│   ├── Resident.txt
│   ├── Odeme.txt
│   ├── HavuzKul.txt
│   └── Fitness.txt
├── Makefile
└── README.md
```
- **include/**: Contains all header (`.h`) files.
- **src/**: Contains all source (`.cpp`) files.
- **data/**: Contains data files used by the program.
- **Makefile**: Facilitates automated compilation.
- **README.md**: Documentation file (this file).

---

## Compilation Instructions

You can compile and run the **VacationSiteManagement** program using different methods depending on your operating system and preferences. Below are the detailed instructions for each scenario.

### Using Command Line on Linux/Unix

1. **Open Terminal**

2. **Navigate to Project Directory**

   ```bash
   cd path/to/VacationSiteManagement
   ```

3.	Compile the Project
Use the g++ compiler to compile all .cpp files in the src/ directory, specify the include/ directory for headers, and output an executable named VacationSiteManagement.

`g++ -std=c++17 -Wall -Wextra src/*.cpp -I include -o VacationSiteManagement`

Explanation of Flags:
	•	-std=c++17: Use the C++17 standard.
	•	-Wall -Wextra: Enable all standard and extra warnings.
	•	src/*.cpp: Compile all .cpp files in src/.
	•	-I include: Include the include/ directory for header files.
	•	-o VacationSiteManagement: Name the output executable VacationSiteManagement.

4.	Run the Executable

./VacationSiteManagement


### Using a Makefile


Build the Project
```
make
```
•	This command compiles all .cpp files and links them into the VacationSiteManagement executable.

Run the Executable
```
./VacationSiteManagement
```