#pragma once
#include "LRUCache.h"

class KeyValueStore {

private:
    LRUCache cache;

public:

    KeyValueStore(int capacity);

    void set(const std::string& key, const std::string& value);

    std::string get(const std::string& key);

    void del(const std::string& key);

    int size();

    void clear();

    void show();
};