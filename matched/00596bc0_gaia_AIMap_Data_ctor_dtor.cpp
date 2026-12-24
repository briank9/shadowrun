// STATUS: MATCH
// DOES: [AI] Destroys the AI map data of a level.
// NAME: gaia::AIMap::Data::~Data
// gaia::AIMap_Data::~AIMap_Data (layout from the ctor 00596af0).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                  // 0x011e86d8
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Base {
    char pad_4[8];
    Base(int a);            // 0x46e410
    virtual ~Base();        // 0x46dee0
};

struct Str {               // +0xc
    char* p;
    int f4;
    short f8;
    char fa;
    ~Str() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)(p - 4)) == 0)
                Free(p - 4);
        }
    }
};

struct ListA {             // +0x18
    void* a; int b, c;
    ~ListA() { if (a) Mem_FreeOrRelease(a, g_heap); }
};

struct ListB {             // +0x24
    void* a; int b, c;
    ~ListB() { if (a) Mem_FreeOrRelease(a, g_heap); }
};

struct Elem8 {
    int a, b;
    ~Elem8();               // 0x596300
};

struct Elem5c {
    int d[0x5c / 4];
};

struct Elem74 {
    int d[0x74 / 4];
    ~Elem74();              // 0x5229b0
};

struct PairM {             // +0xf8
    Elem74* data;
    int cap;
    void Clear() {
        if (cap == 0) return;
        delete[] data;
        data = 0;
        cap = 0;
    }
    ~PairM() { delete[] data; }
};

namespace gaia {
struct AIMap_Data : Base {
    Str m_name;
    ListA m_a;
    ListB m_b;
    Elem8 m_e8[2];
    Elem5c m_e5c[2];
    PairM m_pair;
    AIMap_Data(int a);
    virtual ~AIMap_Data();
};

// FUNCTION: 00596bc0
AIMap_Data::~AIMap_Data()
{
    m_pair.Clear();
}
}
