// STATUS: 98.0% copied from near-twin 00bd6550, which matches
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
typedef std::map<unsigned short, int> Map;
typedef Map::iterator (Map::*Find)(const unsigned short &);

// FUNCTION: 00883e50
Find Use() { return &Map::find; }
