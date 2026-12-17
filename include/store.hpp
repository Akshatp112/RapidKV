#ifndef STORE_HPP
#define STORE_HPP
#include <bits/stdc++.h>
using namespace std;

class KeyValueStore {
  private:
    unordered_map<string, string> store;

  public:
    void set(const string& key, const string& value);

    optional<string> get(const string& key) const;

    bool remove(const string& key);

    bool exists(const string& key) const;
    
    size_t size() const;
};

#endif