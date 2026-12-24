// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Creates an AI map node at a cell, unless there is already one near that can be reached.
// NAME: gaia::AIMap::Grid::AddNode
#include <math.h>
#pragma intrinsic(fabs)
struct AllocDesc { int x; };
extern AllocDesc g_aiDesc;                            // 0x01279c10
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_aiDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
};

struct Bounds {
    int type;
    int row;
    int col;
    int slot;
    int pad;
    Vec3 pos;
    Bounds();
};

struct Slot {
    int packed;
    int hash;
    char rest[0x158];
    Slot();
    ~Slot();
    Slot& operator=(const Slot& o);
};

int Obj_DecodePackedFields(int v, Bounds* b);
int Hash_Combine5Fields(Bounds* b);
int Pack_IdAndTypeBits(int a, int b, int idx);

struct Cells { char pad[8]; unsigned short c[1]; };
struct Level { char pad[0x18]; Cells* cells; };
struct World { char pad[0x3c0]; Level** level; };
extern World* g_world;

struct AIMap {
    int f0;
    int f4;
    int f8;
    float radius;
    char pad10[0x10];
    short* rowBase;
    char pad24[0xc];
    Array<Slot> slots;
    void Scene_ApplyCommand(int a, int b, int c, Bounds* out);
    bool Check(Bounds* a, Bounds* b, int z);
    int TestBlockedAt(int a, int b, int c, bool skip);
};

// FUNCTION: 005e54b0
int AIMap::TestBlockedAt(int a, int b, int c, bool skip)
{
    if (b != -1) {
    Bounds pos;
    Bounds other;
    Bounds unused;
    Scene_ApplyCommand(a, b, c, &pos);
    int cell = (*g_world->level)->cells->c[rowBase[pos.col] * 0x1c2 + pos.pad + pos.slot * 0x1c] & 0xfff;
    if (!skip) {
        for (int i = 0; i < slots.capacity; i++) {
            Obj_DecodePackedFields(slots.data[i].hash, &other);
            if ((other.pos - pos.pos).LengthSq() < (radius * 6.0) * (radius * 6.0) &&
                fabsf(pos.pos.y - other.pos.y) < 2.0f) {
                if (Check(&pos, &other, 0))
                    return 0xfff;
            }
        }
    }
    int idx = slots.capacity;
    slots.Resize(idx + 1);
    Slot& s = slots.data[idx];
    int h = Hash_Combine5Fields(&pos);
    int pk = Pack_IdAndTypeBits(f4, f0, idx);
    s.hash = h;
    s.packed = pk;
    return cell;
    }
    return 0xfff;
}
