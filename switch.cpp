#include "switch.hpp"

Switch::Switch(int prtCap, int prsTime, int ports, Link link){
        portCapacity = prtCap;
        portUsed = portUsed;
        myself = this;
        processTime = processTime;
        portUsed = 0;
        droppedPacket = 0;

};

void Switch::receivePackets(packet p){
        //append packet
        //run process packet, if not running?
};

void Switch::processPackets(packet p){
        while(!ports.empty()){
                //TODO
        };
};
