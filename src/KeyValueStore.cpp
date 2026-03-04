#include "KeyValueStore.h"
#include <fstream>
#include <iostream>

KeyValueStore::KeyValueStore(int capacity) : cache(capacity)
{
    std::ifstream file("data.txt");

    std::string key;
    std::string value;

    while(file >> key >> value)
    {
        cache.set(key,value);
    }
}

void KeyValueStore::set(const std::string& key,const std::string& value)
{
    cache.set(key,value);

    std::ofstream file("data.txt",std::ios::app);
    file << key << " " << value << "\n";
}

std::string KeyValueStore::get(const std::string& key)
{
    return cache.get(key);
}

void KeyValueStore::del(const std::string& key)
{
    cache.del(key);
}

int KeyValueStore::size()
{
    return cache.size();
}

void KeyValueStore::clear()
{
    cache.clear();
    std::cout<<"All keys removed\n";
}

void KeyValueStore::show()
{
    cache.show();
}