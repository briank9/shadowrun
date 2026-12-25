// STATUS: MATCH
// DOES: [Menus] Returns whether the map with the given place in the list of a game type is not chosen; 0 when the data is not ready.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Table { std::vector<int> &Find(int &key); char pad[12]; };
struct Object {
    char pad[0x20c];
    Table table;
    std::vector<int> keys;
    char pad2[0x238 - 0x218 - sizeof(std::vector<int>)];
    std::vector<bool> bits;
    char pad3[0x280 - 0x238 - sizeof(std::vector<bool>)];
    bool enabled;
    bool Test(int, int);
};

// FUNCTION: 0043c680
bool Object::Test(int i, int j) {
    if (!enabled) return false;
    return !bits[table.Find(keys[i])[j]];
}
