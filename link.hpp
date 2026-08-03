#pragma once
#include "engine.hpp"
#include <vector>
#include "switch.hpp"
#include "packet.hpp"

class Link {
    Engine* master_engine;
    std::vector<Switch> switches;
    std::vector<packet> packets;
    int bandwidth;
    int bandwidthLimit;

    Link(int bnd, int bndLimit);

    public:
        void transmit(packet p, Switch d);
    

};