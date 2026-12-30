CXX = g++
CXXFLAGS = -Wall -pedantic -std=c++11
LDFLAGS =

PROG = testcmp.exe
OBJ = testcmp.o mycomplex.o

.PHONY: all clean

all: $(PROG)

$(PROG): $(OBJ)
	$(CXX) $(LDFLAGS) -o $(PROG) $(OBJ)

testcmp.o: testcmp.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c testcmp.cpp

mycomplex.o: mycomplex.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c mycomplex.cpp

clean:
	del /Q *.o testcmp.exe