// STATUS: MATCH
// DOES: [Animation] Creates the animation of a weapon and the arms that hold it.
// NAME: sr::WeaponAnimStateEngine::WeaponAnimStateEngine
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array();                                         // 0x4dbfb0
    __forceinline void SetSize(int n) {
        if (n == capacity) return;
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) T[n];
    }
};

struct Sub {
    int a; bool b; float c;
    Sub() : a(0), b(false), c(1.0f) {}
};

struct StateBase {
    StateBase(int a);   // 0x4b0bb0
    virtual ~StateBase();
    char pad_4[0x70 - 4];
};

namespace sr {
struct WeaponAnimStateEngine : StateBase {
    float f70;
    int v[27];          // +0x74
    Array<char> arr;    // +0xe0
    float fe8;
    int iec;
    int if0;
    Sub sub;            // +0xf4
    bool b100, b101, b102, b103;
    WeaponAnimStateEngine(int a);
    virtual ~WeaponAnimStateEngine();
};

// FUNCTION: 008c4540
WeaponAnimStateEngine::WeaponAnimStateEngine(int a) : StateBase(a)
{
    v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0;
    v[9] = 0; v[10] = 0; v[11] = 0; v[12] = 0; v[13] = 0; v[14] = 0; v[15] = 0; v[16] = 0; v[17] = 0;
    v[18] = 0; v[19] = 0; v[20] = 0; v[21] = 0; v[22] = 0; v[23] = 0; v[24] = 0; v[25] = 0; v[26] = 0;
    arr.SetSize(27);
    for (int i = 0; i < arr.capacity; i++)
        arr.data[i] = 0;
    fe8 = 1.0f;
    iec = 0;
    if0 = 0;
    f70 = 0.5f;
    b101 = false;
    b102 = false;
    b103 = false;
    b100 = false;
}
}
