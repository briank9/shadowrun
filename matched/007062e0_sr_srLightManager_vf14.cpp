// STATUS: MATCH
// DOES: [Lights] Adds a light to the level: prepares it, puts it into the lists for its kind, gives certain lights one of two extra shadow slots, attaches it to the map and looks up its baked shadow masks.
// NAME: sr::srLightManager::AddLight
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    void SetCount(int n) { Reserve(n, count); count = n; }
    void Grow(int i) { if (i >= count) SetCount(i + 1); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct CritSec { int data[6]; };
struct Guard {
    CritSec* lock;
    Guard(CritSec* p) : lock(p) { EnterCriticalSection(p); }
    ~Guard() { LeaveCriticalSection(lock); }
};
struct ClassData {
    bool IsA(ClassData*);                                      // 0x488ca0
};
extern ClassData* g_specialClass;
struct Slots {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual int Acquire(int slot);
};
extern Slots* g_slots;

namespace sr {
struct Light {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
    unsigned handle;
    ClassData* type;                                           // +0x8
    char padC[0x84 - 0xc];
    unsigned flags;
    char pad88[0x150 - 0x88];
    int mode;
    char pad154[0x264 - 0x154];
    int slot;
    void Init(int);                                            // 0x54ad60
    bool CheckFlags();                                         // 0x548c00
    bool NeedsSlot();                                          // 0x548160
};

struct srLightManager {
    virtual void v0();
    virtual void Attach(Light*, int, int, int, int);
    char pad4[0x5c - 4];
    bool* used;
    char pad60[0x26c - 0x60];
    CritSec cs;
    char pad284[0x2d0 - 0x284];
    Vec<Light*> lights;
    void AddSpecial(Light*);                                   // 0x705e20
    void UpdateGrid();                                         // 0x7048e0
    void AddFlagged(Light*);                                   // 0x705b50
    void AddConditional(Light*);                               // 0x705d30
    void AddSlotted(Light*);                                   // 0x705c40
    void UpdateLookup(Light*);                                 // 0x7045b0
    Light* vf14(Light*);
};

// FUNCTION: 007062e0
Light* srLightManager::vf14(Light* light)
{
    Guard guard(&cs);
    if (light->mode == 5) {
        light->Release();
        return 0;
    }
    light->Init(1);
    if (light->type->IsA(g_specialClass) && (light->flags & 0x1000))
        AddSpecial(light);
    if (light->mode == 4) UpdateGrid();
    if (light->flags & 0x4000) AddFlagged(light);
    if (light->CheckFlags()) AddConditional(light);
    if (light->NeedsSlot()) {
        for (int i = 0; i < 2; ++i) {
            if (!used[i]) {
                int slot = i + 15;
                if (g_slots->Acquire(slot)) {
                    if (slot) {
                        light->slot = slot;
                        used[i] = true;
                        AddSlotted(light);
                    }
                    break;
                }
            }
        }
    }
    lights.PushBack(light);
    if (light->flags & 0x10000) Attach(light, 0, 0, 0, 0);
    if (light->flags & 0x2000) UpdateLookup(light);
    return light;
}
}
