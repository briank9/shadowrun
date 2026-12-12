// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

struct Position {
    int data[9];
    Position();
    Position(const Position&);
    ~Position();
    Position& operator=(const Position&);
};
struct Map {
    std::vector<Position> positions;
    void copy(const Map&);
};

// FUNCTION: 005fbfd0 ?copy@Map@@QAEXABU1@@Z
void Map::copy(const Map& source) {
    positions.clear();
    unsigned n = source.positions.size();
    positions.resize(n);
    for (unsigned i = 0; i < n; ++i)
        positions[i] = source.positions[i];
}
