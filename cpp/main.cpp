#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <fstream>

using namespace std;

struct Road {
    string name;
    int vehicles;
    int greenTime;

    // GREEDY: Higher density = Higher priority
    bool operator<(const Road& other) const {
        return vehicles < other.vehicles;
    }
};

int main() {
    string names[4] = {"North", "South", "East", "West"};
    priority_queue<Road> pq;
    int totalVehicles = 0;
    int cycleTime = 120;

    cout << "--- DAA Traffic Optimizer: Greedy + Graph Weighting ---\n";
    for(int i=0; i<4; i++) {
        int v;
        cout << "Enter density for " << names[i] << ": ";
        cin >> v;
        pq.push({names[i], v, 0});
        totalVehicles += v;
    }

    // TRUNCATE ensures the old data is DELETED before writing new data
    ofstream file("data.json", ios::trunc); 
    if (!file.is_open()) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    file << "{\n  \"roads\": [\n";

    while(!pq.empty()) {
        Road r = pq.top();
        pq.pop();
        
        // Calculate Time based on weight
        r.greenTime = (r.vehicles * cycleTime) / totalVehicles;

        file << "    { \"name\": \"" << r.name 
             << "\", \"vehicles\": " << r.vehicles 
             << ", \"time\": " << r.greenTime << " }" 
             << (pq.empty() ? "" : ",") << "\n";
             
        // Print to console so you can see it's working
        cout << "Greedy Selected: " << r.name << " (" << r.vehicles << " vehicles)\n";
    }

    file << "  ]\n}";
    file.close();
    
    cout << "\nFile Updated Successfully. Copy the content from data.json now.\n";
    return 0;
}
