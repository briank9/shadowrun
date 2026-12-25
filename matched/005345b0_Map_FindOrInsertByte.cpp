// STATUS: MATCH (std::map<unsigned char,V20>::operator[], _SECURE_SCL 0)
// DOES: [Rendering] Returns the entry with the given one-byte key of a sorted tree and creates an empty one if there is none.
#define _SECURE_SCL 0
#include <map>

struct V { int a, b, c, d, e; };

typedef std::map<unsigned char, V> ByteMap;

// FUNCTION: 005345b0 ??A?$map@EUV@@U?$less@E@std@@V?$allocator@U?$pair@$$CBEUV@@@std@@@3@@std@@QAEAAUV@@ABE@Z
V& Use(ByteMap& m, const unsigned char& k) { return m[k]; }
