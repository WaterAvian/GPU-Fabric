#pragma once
#include "engine.hpp"
#include <string>
#include <vector>

class Packet {
    public:
        Engine* master_engine;
        std::string sourceAddress;
        std::string destinationAddress;
        int port;
        std::vector<char> data;

        Packet(std::string src, std::string dest, int p, std::vector<char> d);

};