// STATUS: MATCH
// DOES: [Lights] Notes for one light or object that it touches another one; pairs that never move go into a list of their own.
// NAME: sr::srLightManager::AddNeighbour
// Entity_AppendIndexList: per-entity 0xf0 records with two int vectors (game custom array); the index goes to
// the second list when both entities have flag bit 2 set, otherwise to the first (reset once per stamp).
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01279914
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct IVec {
    int* data;
    int capacity;
    int count;
    __forceinline void Resize(int n, int cap) {
        if (n == cap) return;
        if (n > 0) {
            int* nd = new (g_allocDesc) int[n];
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
    __forceinline void PushBack(int v) {
        int old = count;
        *(volatile int*)&count = old + 1;
        int cap = *(volatile int*)&capacity;
        if (old >= cap) Resize(old + 1, cap);
        data[old] = v;
    }
};

struct Rec {
    unsigned flags;
    bool Bit2() const { return (flags >> 2) & 1; }
    char pad_4[0x9c - 4];
    IVec a;
    int stamp;
    char pad_ac[0xdc - 0xac];
    IVec b;
    char pad_e8[0xf0 - 0xe8];
};

struct Self {
    char pad_0[0xfc];
    int stamp;
    char b100;
    char pad_101[0x10c - 0x101];
    Rec* recs;
    void AppendIndexList(int idx, unsigned h);
};

// FUNCTION: 007a7bc0
void Self::AppendIndexList(int idx, unsigned h)
{
    Rec* r = &recs[idx];
    if (r->stamp != stamp) {
        r->stamp = stamp;
        r->a.count = 0;
    }
    if (r->Bit2() && recs[h & 0xffff].Bit2()) {
        if (!b100) return;
        r->b.PushBack(h);
        return;
    }
    r->a.PushBack(h);
}
