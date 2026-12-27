#include <iostream>
#include <string>

using namespace std;

int main(int argc, char* argv[]) {
    const int count = 3;
    string hosts[count] = {
        "1.1.1.1",
        "8.8.8.8",
        "example.com",
    };
    if (argc > 1 && string(argv[1]) == "--help") {
        cout << "Usage: rttmon\n";
        return 0;
    }
    cout << "rttmon - target list\n";
    for (int i = 0; i < count; i++) {
        cout << (i + 1) << ". " << hosts[i] << "\n";
    }

    return 0;
}