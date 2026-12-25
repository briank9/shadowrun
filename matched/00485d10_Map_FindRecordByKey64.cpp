// STATUS: MATCH
// DOES: [Files] Finds the record of a resource by its 64-bit key; returns null when it is not there.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
typedef unsigned __int64 Key;
typedef std::map<Key, void*> Map;
struct Object {
    char pad[0x138];
    Map map;
    void* lookup(Key, int);
};

// FUNCTION: 00485d10 ?lookup@Object@@QAEPAX_KH@Z
void* Object::lookup(Key key, int) {
    Map::iterator it = map.find(key);
    if (it != map.end())
        return it->second;
    return 0;
}
