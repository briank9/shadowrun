// STATUS: MATCH
// DOES: [Lights] Stores the four numbers of one light map page and creates the page when it does not exist yet.
// NAME: sr::srLightManager::SetPageVector
struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* operator new[](unsigned int bytes, AllocDesc& d);   // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec4 { float x, y, z, w; };

struct __declspec(align(16)) Entry705800 {   // 0x40 bytes
    char pad_0[0x20];
    Vec4 v;                     // +0x20
    char pad_30[0x10];
    Entry705800();                    // 0x705800
    ~Entry705800();                   // 0x705830
    Entry705800& operator=(const Entry705800& o);   // 0x709ef0
};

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
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

struct Pool {
    char pad_0[0xc];
    Array<Entry705800> entries;       // +0xc
};

struct HandleEntry { Pool* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Pool* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Pool* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Owner {
    char pad_0[0xd0];
    unsigned hPool;             // +0xd0
    void SetEntryAtIndex(int i, const Vec4* v);
};

// FUNCTION: 0070aaf0
void Owner::SetEntryAtIndex(int i, const Vec4* v)
{
    Pool* p = Resolve(&g_HandleTable[hPool & 0xffff], hPool);
    if (p) {
        p->entries.Grow(i);
        Vec4& d = p->entries.data[i].v;
        d.x = v->x;
        d.y = v->y;
        d.z = v->z;
        d.w = v->w;
    }
}
