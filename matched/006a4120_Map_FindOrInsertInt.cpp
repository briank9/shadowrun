// STATUS: MATCH
// DOES: [Containers] Finds the entry of a number in a sorted tree and adds an empty one if there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>

struct Value { unsigned char data[4]; };
typedef std::map<int, Value> Map;

// FUNCTION: 006a4120 ??A?$map@HUValue@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHUValue@@@std@@@3@@std@@QAEAAUValue@@ABH@Z
Value& Map_FindOrInsertInt(Map& map, const int& key) {
    return map[key];
}
