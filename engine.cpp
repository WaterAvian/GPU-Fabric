#include <functional>
#include <iostream>
#include <queue>
#include <string_view>
#include <vector>
#include <string>

class Time {
    public:
        int time;
        int duration;
        std::string event;
};
class TimeComparator {
public:
    bool operator()(const Time& t1, const Time& t2) {
        return t1.time > t2.time; // Compare based on time
    }
};

int main(){
    std::priority_queue<Time, std::vector<Time>, TimeComparator> time_line;
    double total_time = 0.0;

    time_line.push({100, 1, "Packet B Arrives"});
    time_line.push({10, 1, "Packet A Arrives"});
    time_line.push({50, 1, "GPU Starts Up"});

    while(!time_line.empty())
    {
        Time current_time = time_line.top();
        std::cout << " Event: " << current_time.event << " for: " << current_time.duration << std::endl;
        total_time += current_time.duration;
        time_line.pop();
    }

    std::cout << "Total time: " << total_time << std::endl;
    std::cin.get();
    return 0;
}