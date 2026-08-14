#include "engine.hpp"

Engine::Engine(){
    totalTime = 0;
    globalTime = 0;
};

Event Engine::provideEvent(int d){
    Event event = Event(this, globalTime, d);
    return event;
};

Event Engine::provideEvent(int d, std::function<void()> fn){
    Event event = Event(this, globalTime, d, fn);
    return event;
};

void Engine::queEvent(Event& event){
    event.whenToExecute = event.whenOriginallyCalled + event.delay;
    q.push(event);
}

void Engine::runEngine(){
    while(!q.empty()){
        while(q.top().whenToExecute == globalTime){
            q.top().nextEventVoid();//pointer to function, which function? issue.
            q.pop();
        };
        globalTime += 1;
    };
};

int Engine::returnCurrentTime(){
    return globalTime;
};