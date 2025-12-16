CXX = g++
CXXFLAGS = -Wall -std=c++17 -Iinclude

SRC = src/main.cpp src/Funcionario.cpp src/Assalariado.cpp src/Horista.cpp src/Comissionado.cpp
OBJ = src/main.o src/Funcionario.o src/Assalariado.o src/Horista.o src/Comissionado.o

TARGET = folha_pagamento

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

src/%.o: src/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)
