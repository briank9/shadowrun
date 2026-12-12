// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

struct Entry {
    virtual ~Entry();
    char data[32];
    Entry& operator=(const Entry&);
};
typedef std::vector<Entry> Entries;

// FUNCTION: 005bbd50
Entries::iterator RemoveRange(Entries& v, Entries::iterator first, Entries::iterator last) {
    return v.erase(first, last);
}
