// STATUS: MATCH
// DOES: [AI] Loads the AI settings of a map: a list of pairs of numbers.
// NAME: Adept::AI_MapProperties::Load
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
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
};

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int size);
};
struct Record {
    char pad[0xc];
    int count;
};
extern int DAT_012793e4;
struct BinTable {
    int value;
    BinTable() {}
    int FindIndexBinary(const unsigned* key, int table);
};
struct ControlBase {
    char pad[0xc];
    void Load(Stream* s, int idx, Record* r);
};
struct Point {
    float x, y;
    Point() : x(0), y(0) {}
};

namespace Adept {
struct AI_MapProperties : ControlBase {
    Array<Point> points;
    void vf01(Stream* s, const unsigned* key, Record* r);
};

// FUNCTION: 00520440
void AI_MapProperties::vf01(Stream* s, const unsigned* key, Record* r)
{
    ControlBase::Load(s, BinTable().FindIndexBinary(key, DAT_012793e4), r);
    if (r->count > 0)
        return;

    if ((*key & 0xfff00000) < 0x400000) {
        int discarded;
        s->Read(&discarded, 4);
        s->Read(&discarded, 4);
        s->Read(&discarded, 4);
        s->Read(&discarded, 4);
        s->Read(&discarded, 4);
        s->Read(&discarded, 4);
        s->Read(&discarded, 4);
        s->Read(&discarded, 4);

        if ((*key & 0xfff00000) >= 0x200000) {
            Point oldPoint;
            s->Read(&oldPoint, 8);
            s->Read(&discarded, 4);
            s->Read(&oldPoint, 8);
            s->Read(&discarded, 4);
            if ((*key & 0xfff00000) >= 0x300000)
                s->Read(&discarded, 4);
            s->Read(&oldPoint, 8);
        }
    }

    int n;
    s->Read(&n, 4);
    points.Resize(n);
    for (int i = 0; i < n; ++i)
        s->Read(&points.data[i], 8);
}
}
