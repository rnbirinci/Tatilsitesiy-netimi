# Makefile

# Compiler
CXX = g++

# Compiler Flags
CXXFLAGS = -std=c++17 -Wall -Wextra -I include

# Source Files
SRCS = src/main.cpp \
       src/Facility.cpp \
       src/Apartment.cpp \
       src/FitnessFacility.cpp \
       src/PoolFacility.cpp \
       src/Resident.cpp \
       src/HeadOfFamily.cpp \
       src/Guest.cpp \
       src/FacilityManager.cpp \
       src/ResidentManager.cpp \
       src/PaymentManager.cpp \
       src/UsageManager.cpp \
       src/Globals.cpp \

# Object Files
OBJS = $(SRCS:.cpp=.o)

# Executable Name
TARGET = VacationSiteManagement

# Default Target
all: $(TARGET)

# Link Object Files to Create Executable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# Compile Source Files into Object Files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean Up Build Files
clean:
	rm -f src/*.o $(TARGET)