#include "switch.hpp"
#include "packet.hpp"


Switch::Switch(Engine* m, int prsTime){
        master_engine = m;
        myAddress;
        processTime = prsTime;
};

void Switch::processPackets(){
        for(int i = 0; i < packetOutputLimit && !switchPacketsQueue.empty(); i++){
                Packet p = switchPacketsQueue.front();
                if(p.destinationAddress != myAddress){
                        return;
                };
                myLink.outGoingPackets.push(switchPacketsQueue.front());
                switchPacketsQueue.pop();
        }

        Event new_event = master_engine->provideEvent(3, [this](){this->myLink.transmit();});
        master_engine->queEvent(new_event);

        if (!switchPacketsQueue.empty()){ //if not finished, queue up another processPackets
                Event new_event = master_engine->provideEvent(1, [this](){this->processPackets();});
        };
};

Link::Link(){
};

//find address and call processPacket for that specific.
void Link::transmit(){
    //ports is a stack
    for(;!outGoingPackets.empty();){
        switches[outGoingPackets.top().destinationAddress].switchPacketsQueue.push(outGoingPackets.top());
        outGoingPackets.pop();
    };
};

void Link::addSwitch(Switch& s){
    switches[s.myAddress] = [&s](){s.processPackets();};
};