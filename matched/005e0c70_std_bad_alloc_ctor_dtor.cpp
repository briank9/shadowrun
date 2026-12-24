// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Finds a given number of usable nodes that are nearest to a cell.
// NAME: gaia::AIMap::Grid::GetNearestNodes
#define _SECURE_SCL 0
#include <new>
#include <math.h>
#include <vector>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void* operator new[](unsigned int bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_allocDesc.heap); }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
    float Length() const { return sqrtf(LengthSq()); }
};
struct Bounds {
    int type, index, row, col, slot;
    Vec3 pos;
    Bounds();
};
void Obj_DecodePackedFields(unsigned input, Bounds* b);
struct Slot {
    int id;
    unsigned packed;
    char pad[0x154];
    bool blocked;
};
struct Cell {
    char data[56];
    char CheckFlagsForTarget(int slot, int mask, void* context);
};
struct Row { Cell cells[16]; int extra; };
struct Level { char pad[0x18]; Row* rows; };
struct World { char pad[0x3c0]; Level** level; };
extern World* g_world;
extern char g_context;

struct AIMap {
    int f0, f4, f8;
    float radius;
    char pad10[0x10];
    short* rowBase;
    char pad24[0xc];
    Slot* slots;
    int count;
    void FindNearest(const Bounds* origin, std::vector<int>& out, int n, float maxDistance);
};

// FUNCTION: 005e0c70
void AIMap::FindNearest(const Bounds* origin, std::vector<int>& out, int n, float maxDistance)
{
    int numSlots = count;
    int* ids = new (g_allocDesc) int[n];
    float* distances = new (g_allocDesc) float[n];
    for (int i = 0; i < n; ++i) {
        ids[i] = -1;
        distances[i] = maxDistance;
    }
    for (int i = 0; i < numSlots; ++i) {
        Bounds b;
        Obj_DecodePackedFields(slots[i].packed, &b);
        if (slots[i].blocked) continue;
        Row& row = (*g_world->level)->rows[rowBase[b.row]];
        if (row.cells[b.col].CheckFlagsForTarget(b.slot, 0xff3, &g_context) != 1) continue;

        float distance = (b.pos - origin->pos).Length() + fabsf(b.pos.y - origin->pos.y) * 0.5f;
        if (distance < radius) continue;
        for (int j = 0; j < n; ++j) {
            if (distance < distances[j]) {
                for (int k = n - 1; k > j; --k) {
                    distances[k] = distances[k - 1];
                    ids[k] = ids[k - 1];
                }
                ids[j] = slots[i].id;
                distances[j] = distance;
                break;
            }
        }
    }
    for (int i = 0; i < n; ++i)
        if (ids[i] != -1) out.push_back(ids[i]);
    delete[] ids;
    delete[] distances;
}
