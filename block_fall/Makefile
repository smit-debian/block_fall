CXX = g++
CXXFLAGS = -Iinclude -Iraylib/include
LDFLAGS = -Lraylib/lib -Wl,-rpath,'$$ORIGIN/raylib/lib'
LDLIBS = -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

TARGET = game
SRC = src/main.cpp src/window.cpp src/player.cpp src/block.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET) $(LDFLAGS) $(LDLIBS)
