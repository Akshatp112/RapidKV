#include <iostream>
#include <cassert>
#include "store.hpp"

int main() {
    KeyValueStore db;

    // Test 1: Insert a key
    db.set("name", "Akshat");
    assert(db.get("name") == "Akshat");
    std::cout << "[PASS] Insert key\n";

    // Test 2: Update an existing key
    db.set("name", "Patel");
    assert(db.get("name") == "Patel");
    std::cout << "[PASS] Update key\n";

    // Test 3: Check key existence
    assert(db.exists("name"));
    assert(!db.exists("unknown"));
    std::cout << "[PASS] Key existence\n";

    // Test 4: Retrieve missing key
    assert(!db.get("unknown").has_value());
    std::cout << "[PASS] Missing key\n";

    // Test 5: Delete a key
    assert(db.remove("name"));
    assert(!db.exists("name"));
    assert(!db.remove("name"));
    std::cout << "[PASS] Delete key\n";

    // Test 6: Empty value
    db.set("empty", "");
    assert(db.get("empty").has_value());
    assert(db.get("empty")->empty());
    std::cout << "[PASS] Empty value\n";

    // Test 7: Storage size
    db.set("language", "C++");
    assert(db.size() == 2);
    std::cout << "[PASS] Storage size\n";

    std::cout << "\nAll 7 tests passed.\n";

    return 0;
}