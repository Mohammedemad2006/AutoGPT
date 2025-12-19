CXX = g++
CXXFLAGS = -std=c++14 -Wall -Iinclude

EXEC = library_app
SRCS_DIR = src
MAIN_SRC = main.cpp
SRCS = $(wildcard $(SRCS_DIR)/*.cpp)
OBJS = $(SRCS:.cpp=.o) $(MAIN_SRC:.cpp=.o)

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(EXEC) $(OBJS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(SRCS_DIR)/%.o: $(SRCS_DIR)/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(EXEC) $(OBJS)
