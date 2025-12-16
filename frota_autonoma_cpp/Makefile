CXX = g++
CXXFLAGS = -Wall -std=c++17 -Iinclude

SRC = src/main.cpp src/VeiculoAutonomo.cpp src/CarroAutonomo.cpp src/CaminhaoAutonomo.cpp src/OnibusAutonomo.cpp src/Despachante.cpp
OBJ = src/main.o src/VeiculoAutonomo.o src/CarroAutonomo.o src/CaminhaoAutonomo.o src/OnibusAutonomo.o src/Despachante.o

TARGET = frota_autonoma

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

src/%.o: src/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)
