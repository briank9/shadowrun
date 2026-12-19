// STATUS: 89.7% 78/78B /arch:SSE2; only vptr store vs k_f4cb50 load swapped
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 008342d0
// NAME: FUN_008342d0

extern int g_0127964c;       // 0x0195969c
extern const float k_f4cb50; // 0x00f4cb50
void* __cdecl Mem_AllocTagged(unsigned int size, int tag); // 0x0046dc70
inline void* operator new(unsigned int, void* p) throw() { return p; }

struct Base {
    virtual void vf00();
    int pad_4[2];
    Base(int x) throw(); // 0x0046e410
};

struct Mid : Base {
    int f0c;    // +0x0c
    float f10;  // +0x10
    Mid(int x) throw() : Base(x), f0c(0), f10(0.0f) {}
};

struct DifficultyEntry : Mid {
    float f14;  // +0x14
    DifficultyEntry(int x) throw() : Mid(x), f14(k_f4cb50) {}
};

DifficultyEntry* __cdecl DifficultyEntry_Create(int tag) {
    DifficultyEntry* p = (DifficultyEntry*)Mem_AllocTagged(0x18, tag);
    if (p != 0) return new (p) DifficultyEntry(g_0127964c);
    return 0;
}
