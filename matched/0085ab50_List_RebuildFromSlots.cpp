// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Looks up the areas of the map that a plan step names.
// NAME: sr::interestingAreaOfOp::ResolveAreas
#define _SECURE_SCL 0
#include <list>

struct Found {
    int a;
    int v;
};

struct Str24 {
    int f_0;
    int f_4;
    int d[6];
    int f_20;
    int f_24;
    int f_28;
    Str24(int* p);                       // 0x5864f0
    ~Str24();                           // 0x5865e0
    Found* Lookup(int key, int filter); // 0x5887e0
};

struct Owner {
    char pad_0[0xc];
    int* slots;
    int count;
    char pad_14[0x48 - 0x14];
    std::list<int> items;
    int* Slot(int i) { return &slots[i]; }
    void RebuildFromSlots(int key);
};

// FUNCTION: 0085ab50
void Owner::RebuildFromSlots(int key)
{
    int n = count;
    for (int i = 0; i < n; ++i) {
        Str24 s(Slot(i));
        Found* f = s.Lookup(key, 9);
        int v = f ? f->v : 0;
        items.push_back(v);
    }
}
