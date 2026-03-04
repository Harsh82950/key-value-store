#include "LRUCache.h"
#include <iostream>

LRUCache::LRUCache(int cap)
{
    capacity = cap;
}

void LRUCache::set(const std::string& key,const std::string& value)
{
    if(map.find(key)!=map.end())
    {
        cache.erase(map[key]);
    }

    cache.push_front({key,value});
    map[key]=cache.begin();

    if(cache.size()>capacity)
    {
        auto last = cache.back();

        map.erase(last.first);

        cache.pop_back();

        std::cout<<"Evicted: "<<last.first<<"\n";
    }
}

std::string LRUCache::get(const std::string& key)
{
    if(map.find(key)==map.end())
    {
        return "Key not found";
    }

    auto node = *map[key];

    cache.erase(map[key]);

    cache.push_front(node);

    map[key]=cache.begin();

    return node.second;
}

void LRUCache::del(const std::string& key)
{
    if(map.find(key)==map.end())
    {
        std::cout<<"Key not found\n";
        return;
    }

    cache.erase(map[key]);

    map.erase(key);

    std::cout<<"Key deleted\n";
}

int LRUCache::size()
{
    return cache.size();
}

void LRUCache::clear()
{
    cache.clear();

    map.clear();
}

void LRUCache::show()
{
    for(auto &p : cache)
    {
        std::cout<<p.first<<" -> "<<p.second<<"\n";
    }
}