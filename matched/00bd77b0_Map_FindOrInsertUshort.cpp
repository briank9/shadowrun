// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Returns the value of a 16-bit key in a sorted tree; adds the key with an empty value when it is missing.
// NAME: Map_GetOrAddShort_00bd77b0
#define _SECURE_SCL 0
#include <map>

typedef std::map<unsigned short, int> Map;

// FUNCTION: 00bd77b0
int& lookup(Map& map, const unsigned short& key) { return map[key]; }
