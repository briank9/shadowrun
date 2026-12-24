// STATUS: MATCH
// DOES: [Map] Notes everything that can be seen from the sectors within 100 metres of this one.
// NAME: sr::srSector::CollectNearbyVisibility
#include <math.h>
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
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
            T* nd = new (g_allocDesc) T[n];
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
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { Vec3 a(x, y, z); return Vec3(a.x - o.x, a.y - o.y, a.z - o.z); }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    float Length() const { float d = Dot(*this); return (float)sqrt((double)d); }
};

extern const double kRange;

struct Entity {
    char pad_0[0x40];
    Vec3 pos;
    char pad_4c[0x130 - 0x4c];
    unsigned* mask;
};

struct HandleEntry { Entity* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Entity* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Entity* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Group {
    char pad_0[0x174];
    unsigned* handles;
    unsigned count;
};

struct Masker {
    char pad_0[0x40];
    Vec3 pos;
    char pad_4c[0x1dc - 0x4c];
    Array<unsigned> bits;
    void OrNearby(Group* g);
};

// FUNCTION: 007a0ad0
void Masker::OrNearby(Group* g) {
    Vec3 p(pos.x, pos.y, pos.z);
    int words = (g->count + 31) >> 5;
    bits.Resize(words);
    bits.Alloc(words);
    for (int i = 0; i < bits.capacity; i++) bits.data[i] = 0;
    for (unsigned short i = 0; i < g->count; i++) {
        unsigned* ph = &g->handles[i];
        Entity* e = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
        Vec3 d = e->pos - p;
        float len = d.Length();
        if (len < 100.0) {
            for (int j = 0; j < words; j++) bits.data[j] |= e->mask[j];
        }
    }
}
