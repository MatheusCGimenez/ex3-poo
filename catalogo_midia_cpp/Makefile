CXX = g++
CXXFLAGS = -Wall -std=c++17 -Iinclude

SRC = src/main.cpp src/Midia.cpp src/Musica.cpp src/Video.cpp src/Podcast.cpp src/Catalogo.cpp
OBJ = src/main.o src/Midia.o src/Musica.o src/Video.o src/Podcast.o src/Catalogo.o

TARGET = catalogo_midia

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

src/%.o: src/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)
