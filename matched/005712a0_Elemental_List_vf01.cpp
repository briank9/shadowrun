// STATUS: 12.9%
// FUNCTION: 005712a0
// FLAGS: /O2 /Gy /EHsc
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
extern void* g_typeTag1;
extern void* g_typeTag2;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Handle {
    unsigned int h;
    Handle();
    ~Handle();
    Handle& operator=(const Handle& o) { h = o.h; return *this; }
};
struct Stream {
    char pad0[0xc];
    int err;
    virtual void vf00(); virtual void vf04(); virtual void vf08();
    virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void readBytes(void* dst, int size);
};
struct Obj {
    char pad0[4];
    unsigned int id;
    char pad8[8];
    unsigned int owner;
};
extern "C" int __cdecl Table_FindIndexBinary(int key, void* tag);
struct Ctx { void __thiscall Obj_ResetTransformDefaults(Stream* s, int idx, int* err); };
extern "C" Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Stream* s2, int type, void* tag);

struct ElementalList {
    void* vtbl;
    unsigned int owner;
    Handle* handles;
    int count;
    void vf01(Stream* s, int key, int* err);
};
void ElementalList::vf01(Stream* s, int key, int* err)
{
    int idx = Table_FindIndexBinary(key, g_typeTag1);
    ((Ctx*)err)->Obj_ResetTransformDefaults(s, idx, err);
    if (err[3] < 1) {
        unsigned short newCount = 0;
        s->readBytes(&newCount, 2);
        int n = (int)newCount;
        if (n != count) {
            if (n == 0) {
                delete[] handles;
                handles = 0;
            } else {
                Handle* nh = new (g_allocDesc) Handle[n];
                if (handles) {
                    int c = n < count ? n : count;
                    while (c) { --c; nh[c] = handles[c]; }
                    delete[] handles;
                }
                handles = nh;
            }
            count = n;
        }
        for (unsigned short i = 0; i < newCount; i++) {
            Obj* o = Serial_CreateObjectFromClass(s, s, 4, g_typeTag2);
            if (s->err > 0) return;
            handles[i].h = o ? o->id : 0;
            o->owner = owner;
        }
    }
}
