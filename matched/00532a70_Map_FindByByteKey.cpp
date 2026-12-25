// STATUS: MATCH
// DOES: [Rendering] Finds an entry of a sorted tree by its one-byte key; used for the dynamic vertex buffers.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>

struct Entry { unsigned data[5]; };
typedef std::map<unsigned char, Entry> Map;

// FUNCTION: 00532a70
Map::iterator FindByByteKey(Map& m, const unsigned char& key) {
    return m.find(key);
}
