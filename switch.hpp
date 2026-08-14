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
        Link* link;
        std::vector<int> localSwitches; //switchID's
        std::vector<packet> ports;

        void receivePacket(packet p);

        void processPackets();

        void sendPacket(packet p);

        void link_layer_discovery_protocol();

        int respond_link_layer_discovery_protocol();

    Switch(Engine* m, int prtCap, int prsTime, int ports);

};