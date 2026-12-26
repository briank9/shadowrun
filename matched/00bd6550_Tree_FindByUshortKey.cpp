// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Finds the node with a 16-bit key in a sorted tree, or the end.
// NAME: Map_FindShort_00bd6550
#define _SECURE_SCL 0
#include <map>
typedef std::map<unsigned short, int> Map;
typedef Map::iterator (Map::*Find)(const unsigned short &);

// FUNCTION: 00bd6550
Find Use() { return &Map::find; }
