// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Lights] Fills a list of light samples from an array.
// NAME: LightSampleList_SetFromArray
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    void Assign2(const T* src, int n) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = src[i]; }
};
struct __declspec(align(16)) Rec80 { int a[32]; Rec80(); ~Rec80(); Rec80& operator=(const Rec80&); };  // ctor 0x974490, dtor 0x704cd0, op= 0x975060
template struct Array<Rec80>;

// FUNCTION: 00975270 ?Assign2@?$Array@URec80@@@@QAEXPBURec80@@H@Z
void big_1182_anchor_00975270() {}
