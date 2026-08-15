#include "switch.hpp"
#include "packet.hpp"


Switch::Switch(Engine* m, int prsTime){
        master_engine = m;
        myAddress;
        processTime = prsTime;
};

void Switch::receivePacket(Packet p){ //starts at the offset (delay) of the previous thing
        if(p.destinationAddress != myAddress){
                return;
        };
        Event new_event = master_engine->provideEvent(1, [this](){this->processPackets();});
        packets.push(p); //appends to end of Vector, [this, x](){this->processPackets(x);}
        master_engine->queEvent(new_event);
};

void Switch::processPackets(){
        for(int i = 0; i < packetOutputLimit && !packets.empty(); i++){
                myLink.ports.push(packets.front());
                packets.pop();
        }
        Event new_event = master_engine->provideEvent(3, [this](){this->myLink.transmit();});
        master_engine->queEvent(new_event);
};

Link::Link(){
};

void Link::transmit(){
    for(;!ports.empty();){
        switchAddress = 
        ports.pop();
    };
};

void Link::addSwitch(Switch& s){
    switches[s.myAddress] = [&s](Packet& p){s.receivePacket(p);};
};