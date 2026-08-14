#pragma once
#include <functional>
#include <string>
#include <vector>
#include <utility>
#include <queue>
struct compare{
    bool operator()(Event& a, Event& b){
        return a.whenToExecute > b.whenToExecute;
    };
};

class Event {
public:
    Engine* engine;
    int whenToExecute;
    int whenOriginallyCalled;
    int delay;
    std::function<void()> nextEventVoid;

    Event(Engine* e, int called, int d) : engine(e), whenOriginallyCalled(called), delay(d) {}

    Event(Engine* e, int called, int d, std::function<void()> fn)
        : Event(e, called, d) {
        nextEventVoid = std::move(fn);
    };

};

class Engine{
    public:
        int totalTime;
        int globalTime;
        std::priority_queue<Event, std::vector<Event>, compare> q;

    Engine();

    Event provideEvent(int d); 
    Event provideEvent(int d, std::function<void()> fn); 

    void queEvent(Event& event);

    void runEngine();

    int returnCurrentTime();
};