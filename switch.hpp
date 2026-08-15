#pragma once
#include "engine.hpp"
#include <vector>
#include <unordered_map>
#include <queue>
#include <stack>
#include "packet.hpp"

class Switch {
    public:
        Engine* master_engine;
        int processTime;
        int packetOutputLimit;
        std::string myAddress;
        Link myLink;
        std::vector<int> localSwitches; //switchID's
        std::queue<Packet> packets;

        void receivePacket(Packet p);

        void processPackets();

        void sendPacket(Packet p);

        void link_layer_discovery_protocol();

        int respond_link_layer_discovery_protocol();

    Switch(Engine* m, int prsTime);

};

class Link {
    std::unordered_map<std::string, std::function<void(Packet)>> switches;
    public:
        std::stack<Packet> ports;
        void transmit();
        void addSwitch(Switch& s);
    Link();
    

};