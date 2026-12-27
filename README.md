# rttmon

Simple C++ CLI tool for checking ping RTT averages and packet loss across a small list of hosts.

## Build

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o rttmon
```

## Usage

```bash
./rttmon --help
./rttmon -c 3
```

## Notes

- Tested on macOS (`ping -c 1 -W 1000`).
- Uses a fixed host list in `main.cpp`.