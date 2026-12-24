// STATUS: MATCH
// DOES: [AI] Destroys an AI map grid.
// NAME: gaia::AIMap::Grid::~Grid
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
};

struct E8 { int a, b; ~E8(); };
struct E160 { int d[0x160 / 4]; ~E160(); };

struct Obj {
    int pad_0[0x20 / 4];
    Array<int> a20;
    Array<int> a28;
    Array<E160> a30;
    Array<E8> a38;
    ~Obj();
};

// FUNCTION: 005dfe10
Obj::~Obj()
{
}
