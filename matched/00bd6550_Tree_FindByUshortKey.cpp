// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
typedef std::map<unsigned short, int> Map;
typedef Map::iterator (Map::*Find)(const unsigned short &);

// FUNCTION: 00bd6550
Find Use() { return &Map::find; }
