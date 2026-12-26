// STATUS: MATCH
// DOES: [Lights] Enters the name and the id of a light into a light map page, so that the light finds its baked shadow mask there.
// NAME: sr::srLightManager::SetLightName
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS() : s(0) {}
    WS(const WS& o) : s(o.s) {
        if (s) InterlockedIncrement(Rc());
    }
    WS& operator=(const WS& o) {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(s - 4, g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    ~WS() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(s - 4, g_heap);
    }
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
};

struct Index {
    int value;
    Index();                                     // 0x555b60
};
struct __declspec(align(16)) Entry705800 {
    char pad_0[0x10];
    Array<WS> names;                             // +0x10
    char pad_18[0x38 - 0x18];
    Array<Index> indices;                        // +0x38
    Entry705800();                                     // 0x705800
    ~Entry705800();                                    // 0x705830
    Entry705800& operator=(const Entry705800& o);            // 0x709ef0
};
struct Source {
    char pad_0[0x4c0];
    WS name;
};
struct Scene {
    char pad_0[0xc];
    Array<Entry705800> entries;
    void CopyFlaggedNodeValue(Source* src, int index, int value, int flag);   // 0x7a3f60
};
struct HandleEntry { Scene* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline Scene* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Scene* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct srLightManager {
    char pad_0[0xd0];
    unsigned hScene;
    void vf2B(Source* src, int i, int j);
};

// FUNCTION: 0070a710
void srLightManager::vf2B(Source* src, int i, int j)
{
    Scene* s = Resolve(&g_HandleTable[hScene & 0xffff], hScene);
    if (i >= s->entries.capacity)
        s->entries.Resize(i + 1);
    Array<Entry705800>& entries = s->entries;
    if (j >= entries.data[i].names.capacity) {
        entries.data[i].names.Resize(j + 1);
        entries.data[i].indices.Resize(j + 1);
    }
    entries.data[i].names.data[j] = src->name;
    s->CopyFlaggedNodeValue(src, i, j, 1);
}
}
