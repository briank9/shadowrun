// STATUS: MATCH
// DOES: [Core] Fills a range of 48-byte records with copies of one record.
// FUNCTION: 00505c40 ?Fill@@YAXPAURecord@@0ABU1@@Z
// FLAGS: /O2 /Gy
struct Vec4 { float x, y, z, w;  };
struct P3 { float x, y, z; __forceinline P3& operator=(const P3& o) { x = o.x; y = o.y; z = o.z; return *this; } }; struct Record { P3 a; P3 b; P3 c; int flags; float last, extra; };
void Fill(Record* first, Record* last, const Record& value) { for (; first != last; ++first) *first = value; }
