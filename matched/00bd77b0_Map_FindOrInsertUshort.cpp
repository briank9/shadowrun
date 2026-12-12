// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>

typedef std::map<unsigned short, int> Map;

// FUNCTION: 00bd77b0
int& lookup(Map& map, const unsigned short& key) { return map[key]; }
