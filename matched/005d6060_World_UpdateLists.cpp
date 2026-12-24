// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Joins the pieces of a path into one list and adds up their lengths.
// NAME: gaia::AIMap::PathFinder::JoinPieces
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[9]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> V;

struct L1 {
    int pad0[0xe0 / 4];
    V v;
    float time;
    int pad1[(0x1b0 - 0xf4) / 4];
    void ResetIfChanged();
};
struct L2 {
    int pad0[0xe0 / 4];
    V v;
    float time;
    int pad1[(0x1e8 - 0xf4) / 4];
    void ResetCollection();
};

struct World {
    int pad0[0x168 / 4];
    L1 a;       // 0x168
    L2 b;       // 0x318
    L2 c;       // 0x500
    L1 d;       // 0x6e8
    L1 e;       // 0x898
    struct O { V v; float f58; void Reset() { v.clear(); f58 = 0.0f; } } out; // 0xa48
    int pad2[2];
    float total; // 0xa64
    void UpdateLists();
};

// FUNCTION: 005d6060
void World::UpdateLists() {
    out.Reset();
    total = 0.0f;
    for (V::iterator it = a.v.begin(); it != a.v.end(); ++it) out.v.push_back(*it);
    total += a.time;
    for (V::iterator it = b.v.begin(); it != b.v.end(); ++it) out.v.push_back(*it);
    total += b.time;
    for (V::iterator it = e.v.begin(); it != e.v.end(); ++it) out.v.push_back(*it);
    total += e.time;
    for (V::iterator it = c.v.begin(); it != c.v.end(); ++it) out.v.push_back(*it);
    total += c.time;
    for (V::iterator it = d.v.begin(); it != d.v.end(); ++it) out.v.push_back(*it);
    total += d.time;
    a.ResetIfChanged();
    b.ResetCollection();
    c.ResetCollection();
    d.ResetIfChanged();
}
