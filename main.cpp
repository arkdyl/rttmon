#include <iostream>
#include <string>
#include <cstdio>

using namespace std;

int main(int argc, char* argv[]) {
    const int count = 3;
    string hosts[count] = {
        "1.1.1.1",
        "8.8.8.8",
        "example.com",
    };
    int attempts = 1;
    if (argc > 1 && string(argv[1]) == "--help") {
        cout << "Usage: rttmon [-c count] [--help]\n";
        return 0;
    }

    if (argc > 2 && string(argv[1]) == "-c") {
        attempts = stoi(argv[2]);
        if (attempts < 1) {
            attempts = 1;
        }
    }
    cout << "rttmon results\n";
    for (int i = 0; i < count; i++) {
        string cmd = "ping -c 1 -W 1000 " + hosts[i] + " 2>/dev/null";
        FILE* pipe = popen(cmd.c_str(), "r");
        string output = "";
        char buf[256];

        if (pipe != nullptr) {
            while (fgets(buf, sizeof(buf), pipe) != nullptr) {
                output += buf;
            }
            pclose(pipe);
        }

        size_t pos = output.find("time=");
        if (pos != string::npos) {
            pos += 5;
            size_t end = output.find(' ', pos);
            string rtt = (end != string::npos) ? output.substr(pos, end - pos) : output.substr(pos);
            cout << hosts[i] << " -> " << rtt << " ms\n"; 
        }

        else {
            cout << hosts[i] << " -> timeout\n";
        }
    }

    return 0;
}