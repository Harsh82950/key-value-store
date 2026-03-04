#include "CommandParser.h"
#include <iostream>
#include <sstream>

void CommandParser::start(KeyValueStore& store)
{
    std::string line;

    while(true)
    {
        std::cout << "> ";

        std::getline(std::cin, line);

        if(line.empty())
            continue;

        std::stringstream ss(line);

        std::string command;
        ss >> command;

        if(command == "SET")
        {
            std::string key, value;
            ss >> key >> value;

            if(key.empty() || value.empty())
            {
                std::cout << "Usage: SET <key> <value>\n";
                continue;
            }

            store.set(key, value);
        }

        else if(command == "GET")
        {
            std::string key;
            ss >> key;

            if(key.empty())
            {
                std::cout << "Usage: GET <key>\n";
                continue;
            }

            std::cout << store.get(key) << std::endl;
        }

        else if(command == "DELETE")
        {
            std::string key;
            ss >> key;

            if(key.empty())
            {
                std::cout << "Usage: DELETE <key>\n";
                continue;
            }

            store.del(key);
        }

        else if(command == "SIZE")
        {
            std::cout << store.size() << std::endl;
        }

        else if(command == "SHOW")
        {
            store.show();
        }

        else if(command == "CLEAR")
        {
            store.clear();
        }

        else if(command == "EXIT")
        {
            std::cout << "Exiting...\n";
            break;
        }

        else
        {
            std::cout << "Unknown command\n";
        }
    }
}