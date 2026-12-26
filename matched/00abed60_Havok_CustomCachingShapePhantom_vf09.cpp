// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Makes a copy of the phantom with its properties and listeners, without agents.
// NAME: hkCachingShapePhantom_clone
// FUNCTION: 00abed60 ?vf09@CustomCachingShapePhantom@Havok@@QAEPAXXZ

typedef unsigned long DWORD;
typedef unsigned short uint16;
typedef unsigned int uint32;

struct hkMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_195b754;
extern void* g_00fe974c;

static __forceinline hkMemory* hkGetMemory() {
    return (hkMemory*)TlsGetValue(g_195b754);
}

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}

    __forceinline void copyFrom(const hkArray<T>& src) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < src.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                hkGetMemory()->deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
            }
            m_data = (T*)hkGetMemory()->allocateChunk(src.m_size * (int)sizeof(T), 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | src.m_size;
        }
        int n = src.m_size;
        m_size = n;
        T* dst = m_data;
        const T* s = src.m_data;
        for (int i = 0; i < n; ++i) {
            dst[i] = s[i];
        }
    }
};

namespace Havok {

struct CustomCachingShapePhantom {
    void* vftable;            // 0x00
    uint16 m_memSizeAndFlags; // 0x04
    uint16 m_referenceCount;  // 0x06
    char pad_08[0x08];        // 0x08
    void* m_10;               // 0x10
    char pad_14[0x18];        // 0x14
    int m_2c;                 // 0x2c
    char pad_30[0x28];        // 0x30
    hkArray<int> m_58;        // 0x58
    hkArray<int> m_64;        // 0x64
    char m_70[0xc0];          // 0x70
    int m_130;                // 0x130
    int m_134;                // 0x134
    uint32 m_138;             // 0x138
    int m_13c;                // 0x13c

    void initShapePhantom(void* a, const void* b);
    void copyExtra(const CustomCachingShapePhantom* src);
    void* vf09();
};

} // namespace Havok

void* Havok::CustomCachingShapePhantom::vf09() {
    CustomCachingShapePhantom* p = (CustomCachingShapePhantom*)hkGetMemory()->allocateChunk(0x140, 0x2f);
    p->m_memSizeAndFlags = 0x140;
    int saved_2c = m_2c;
    p->initShapePhantom(m_10, m_70);
    *(void**)&p->vftable = &g_00fe974c;
    hkArray<int>* arr = (hkArray<int>*)&p->m_130;
    arr->m_data = 0;
    arr->m_size = 0;
    arr->m_capacityAndFlags = 0x80000000;
    *(int*)&p->m_2c = saved_2c;
    p->m_58.copyFrom(m_58);
    p->m_64.copyFrom(m_64);
    p->copyExtra(this);
    return p;
}
