#include "switch.hpp"

Switch::Switch(Engine* m, int prtCap, int prsTime, int ports){
        master_engine = m;
        portCapacity = prtCap;
        processTime = prsTime;
        portUsed = 0;
        droppedPacket = 0;

};

void Switch::receivePacket(packet p){ //starts at the offset (delay) of the previous thing
        if(portUsed >= portCapacity){
                droppedPacket += 1;
                return;
        };
        Event new_event = master_engine->provideEvent(1, [this](){this->processPackets();});
        ports.push_back(p); //appends to end of Vector, [this, x](){this->processPackets(x);}
        portUsed += 1;
        master_engine->queEvent(new_event);
};

void Switch::processPackets(){
        //send packet
};
