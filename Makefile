CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Wpedantic -Iinclude

BUILD_DIR = build

.PHONY: all test clean

all: $(BUILD_DIR)/test_store

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(BUILD_DIR)/test_store: src/store.cpp tests/test_store.cpp include/store.hpp | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) src/store.cpp tests/test_store.cpp -o $@

test: $(BUILD_DIR)/test_store
	./$(BUILD_DIR)/test_store

clean:
	rm -rf $(BUILD_DIR)