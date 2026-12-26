// STATUS: MATCH
// DOES: [Containers] Removes a range of entries of 40 bytes from a growable list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

struct PositionInfo5e6e10 {
    ~PositionInfo5e6e10();
    char data[40];
};
typedef std::vector<PositionInfo5e6e10> Entries;

// FUNCTION: 005f3300
Entries::iterator RemoveRange(Entries& v, Entries::iterator first, Entries::iterator last) {
    return v.erase(first, last);
}
