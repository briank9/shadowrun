// STATUS: MATCH
// DOES: [Containers] Finds the entry of a 16-bit number in a sorted tree; gives out the end if there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
struct V16 { int a, b, c, d; };
typedef std::map<unsigned short, V16> Map;
typedef Map::iterator (Map::*Find)(const unsigned short &);

// FUNCTION: 00883e50
Find Use() { return &Map::find; }
