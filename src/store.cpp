#include "store.hpp"

void KeyValueStore:: set(const string& key, const string& value ){

  store[key] = value;
}

optional<string> KeyValueStore::get(const string& key) const {
    auto it = store.find(key);

    if(it == store.end()){
      return nullopt;
    }

    return it->second;
}

bool KeyValueStore::remove(const string& key){

  return store.erase(key) > 0;
}

bool KeyValueStore::exists(const string& key) const {

  return store.find(key) != store.end();
}

size_t KeyValueStore::size() const{
  return store.size();
}