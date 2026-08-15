#include "packet.hpp"

Packet::Packet(std::string src, std::string dest, int p, std::vector<char> d) {
            sourceAddress = src;
            destinationAddress = dest;
            port = p;
            data = d;
        }

