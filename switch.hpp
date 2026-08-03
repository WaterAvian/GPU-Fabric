#pragma once

#include "link.hpp"
#include "engine.hpp"
#include <vector>
#include "packet.hpp"

class Switch {
    public:
        Engine* master_engine;
        int portCapacity;
        int portUsed;
        int droppedPacket;
        int processTime;
        Switch* myself;
        Link* link;
        std::vector<int> localSwitches; //switchID's
        std::vector<int> ports;

        void receivePacket(packet p);

        void processPackets(packet p);

        void sendPacket(packet p);

        void link_layer_discovery_protocol();

        int respond_link_layer_discovery_protocol();

    Switch(int prtCap, int prsTime, int ports, Link link);

};