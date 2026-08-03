#pragma once
#include <functional>
#include <string>


class Event{
    std::function<void()> nextEventNone;//[](){object.isMethod();};
    std::function<void(int)> nextEventInt;
    std::function<void(std::string)> nextEventString;
};

class Engine{
    


};