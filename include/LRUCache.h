#pragma once
#include <unordered_map>
#include <list>
#include <string>

class LRUCache {

private:

    int capacity;

    std::list<std::pair<std::string,std::string>> cache;

    std::unordered_map<std::string,
        std::list<std::pair<std::string,std::string>>::iterator> map;

public:

    LRUCache(int cap);

    void set(const std::string& key,const std::string& value);

    std::string get(const std::string& key);

    void del(const std::string& key);

    int size();

    void clear();

    void show();
};