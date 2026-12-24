// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
struct V16 { int a, b, c, d; };
typedef std::map<unsigned short, V16> Map;
typedef Map::iterator (Map::*Find)(const unsigned short &);

// FUNCTION: 00883e50
Find Use() { return &Map::find; }
