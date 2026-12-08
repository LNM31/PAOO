CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g

TARGET = lab
SRCS   = main.cpp Text.cpp Persoana.cpp Investitie.cpp Lock.cpp
OBJS   = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

.PHONY: all run clean
