CXX = g++

CXXFLAGS = -std=c++17 -I/usr/include

LIBS = -lsfml-graphics -lsfml-window -lsfml-system

SRC = src/main.cpp src/Game.cpp src/Board.cpp

OUT = tetris

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(OUT) $(LIBS)

clean:
	rm -f $(OUT)