#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <algorithm>
using namespace std;

struct Request {
    string ipAddress;
    string endpoint;
    int statusCode;
    double responseTime;
};

int findhighest(map<string, int> requests) {
    int highest = 0;

    for (auto x : requests) {
        if (x.second > highest) {
            highest = x.second;
        }
    }

    return highest;
}

int main() {
    vector<Request> logs;
    map<string, int> requestCount;
    map<string, int> failedRequests;

    int n;

    cout << "===== GHOST PACKET =====\n";

    cout << "Enter number of network requests: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        Request r;

        cout << "\nEnter IP Address: ";
        cin >> r.ipAddress;

        cout << "Enter Endpoint: ";
        cin >> r.endpoint;

        cout << "Enter Status Code: ";
        cin >> r.statusCode;

        cout << "Enter Response Time: ";
        cin >> r.responseTime;

        logs.push_back(r);

        requestCount[r.ipAddress]++;

        if (r.statusCode == 401 || r.statusCode == 403) {
            failedRequests[r.ipAddress]++;
        }
    }

    cout << "\n===== NETWORK SECURITY REPORT =====\n";

    for (auto x : requestCount) {
        int threatScore = 0;

        if (x.second > 20) {
            threatScore += 40;
        }

        if (failedRequests[x.first] >= 5) {
            threatScore += 35;
        }

        for (int i = 0; i < logs.size(); i++) {
            if (logs[i].ipAddress == x.first) {
                if (logs[i].endpoint == "/admin" ||
                    logs[i].endpoint == "/login") {
                    threatScore += 5;
                }
            }
        }

        if (threatScore > 100) {
            threatScore = 100;
        }

        cout << "\nIP Address: " << x.first;
        cout << "\nTotal Requests: " << x.second;
        cout << "\nFailed Requests: " << failedRequests[x.first];
        cout << "\nThreat Score: " << threatScore << "/100";

        if (threatScore >= 60) {
            cout << "\nThreat Level: HIGH";
        }
        else if (threatScore >= 30) {
            cout << "\nThreat Level: MEDIUM";
        }
        else {
            cout << "\nThreat Level: LOW";
        }

        cout << "\n-----------------------------";
    }

    cout << "\n\nTotal Requests Analyzed: " << logs.size();

    cout << "\n====================================\n";

    return 0;
}
