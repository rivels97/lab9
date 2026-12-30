CXX = g++
CXXFLAGS = -Wall -pedantic -std=c++11
LDFLAGS =

BIN_DIR = bin
OBJ_DIR = bin/obj

PROG = $(BIN_DIR)/testcmp.exe
OBJ = $(OBJ_DIR)/testcmp.o $(OBJ_DIR)/mycomplex.o

.PHONY: all clean

all: $(PROG)

$(PROG): $(OBJ)
	$(CXX) $(LDFLAGS) -o $(PROG) $(OBJ)

$(OBJ_DIR)/testcmp.o: testcmp.cpp mycomplex.h | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c testcmp.cpp -o $@

$(OBJ_DIR)/mycomplex.o: mycomplex.cpp mycomplex.h | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c mycomplex.cpp -o $@

$(OBJ_DIR):
	mkdir $(OBJ_DIR)

clean:
	del /Q bin\obj\*.o
	del /Q bin\testcmp.exe