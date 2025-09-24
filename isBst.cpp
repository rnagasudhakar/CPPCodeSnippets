#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>

using namespace std;

// Data structure to represent process schedule
struct ProcessSchedule {
    int startTime;
    int endTime;
};

// Data structure to represent dependencies between processes
struct Dependency {
    int pid1;
    int pid2;
};

class Scheduler {
public:
    Scheduler(vector<ProcessSchedule>& processes, vector<Dependency>& dependencies) {
        this->processes = processes;
        this->dependencies = dependencies;
        graph.resize(processes.size());
        in_degree.resize(processes.size(), 0);
        schedule.resize(processes.size());
    }

    // Build the dependency graph and compute in-degrees
    void build_graph() {
        for (const auto& dep : dependencies) {
            graph[dep.pid1 - 1].push_back(dep.pid2 - 1); // 0-indexed
            in_degree[dep.pid2 - 1]++;
        }
    }

    // Perform topological sort on the dependency graph
    vector<int> topological_sort() {
        queue<int> q;
        vector<int> topo_order;

        // Initialize the queue with processes that have zero in-degree
        for (int i = 0; i < processes.size(); i++) {
            if (in_degree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int pid = q.front();
            q.pop();
            topo_order.push_back(pid);

            for (int dependent : graph[pid]) {
                in_degree[dependent]--;
                if (in_degree[dependent] == 0) {
                    q.push(dependent);
                }
            }
        }

        // If not all processes are in topo_order, there's a cycle
        if (topo_order.size() != processes.size()) {
            return {};
        }

        return topo_order;
    }

    // Find a valid schedule by adjusting the end times
    bool find_schedule() {
        build_graph();
        vector<int> topo_order = topological_sort();

        if (topo_order.empty()) {
            cout << "IMPOSSIBLE\n";
            return false;
        }

        // Assign start and end times based on topological order
        for (int pid : topo_order) {
            ProcessSchedule& process = processes[pid];
            int startTime = process.startTime;
            int endTime = process.endTime;

            // Adjust end times for dependencies
            for (int dependent : graph[pid]) {
                ProcessSchedule& dependent_process = processes[dependent];

                // Ensure A starts before B and B finishes before A
               

                // Adjust B's end time to be before A's end time
                dependent_process.endTime = min(dependent_process.endTime, endTime - 1);

                // If the adjusted end time is invalid, it's impossible
            }

            // Store the valid start and adjusted end time
            schedule[pid] = {startTime, endTime};
        }

        for (const auto& times : schedule) {
            if(times.first == times.second){
                cout << "IMPOSSIBLE\n";
                return false;
            }
        }

        return true;
    }

    // Print the final schedule if it exists
    void print_schedule() {
        if (find_schedule()) {
            for (const auto& times : schedule) {
                cout << times.first << " " << times.second << "\n";
            }
        }
    }

private:
    vector<ProcessSchedule> processes;
    vector<Dependency> dependencies;
    vector<vector<int>> graph;
    vector<int> in_degree;
    vector<pair<int, int>> schedule;  // (startTime, endTime)
};

// Sample usage
int main() {
    vector<ProcessSchedule> processes = {
        {900, 1800},
        {1799, 2400}
    };

    vector<Dependency> dependencies = {
        {1, 2}  // A -> B (Process 1 -> Process 2  // C -> B (Process 3 -> Process 2)
    };

    Scheduler scheduler(processes, dependencies);
    scheduler.print_schedule();


    return 0;
}
