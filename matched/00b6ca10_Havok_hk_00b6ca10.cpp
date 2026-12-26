// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies all values of a car, wheels included.
// NAME: hkVehicleInstance_assign
typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char uchar;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsSlot;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int memClass);
    void* allocateChunk(int nbytes, int memClass);
    static __forceinline hkMemory& getInstance() { return *(hkMemory*)TlsGetValue(g_tlsSlot); }
};
template <class T> __forceinline void hkDeallocateChunk(T* p, int n, int memClass) {
    hkMemory& m = hkMemory::getInstance();
    m.deallocateChunk(p, n * sizeof(T), memClass);
}
template <class T> __forceinline T* hkAllocateChunk(int n, int memClass) {
    hkMemory& m = hkMemory::getInstance();
    return (T*)m.allocateChunk(n * sizeof(T), memClass);
}

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    static __forceinline void copy(T* dst, const T* src, int n) {
        for (int i = 0; i < n; ++i) dst[i] = src[i];
    }
    __forceinline hkArray& operator=(const hkArray& a) {
        int cap = getCapacity(); if (cap < a.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                hkMemory& m = hkMemory::getInstance(); m.deallocateChunk(m_data, cap * sizeof(T), 0x15);
            }
            hkMemory& m = hkMemory::getInstance(); m_data = (T*)m.allocateChunk(a.m_size * sizeof(T), 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | a.m_size;
        }
        m_size = a.m_size;
        copy(m_data, a.m_data, m_size);
        return *this;
    }
};

struct ElemC0 {
    char pad[0xc0];
    ElemC0& operator=(const ElemC0& o);
};
struct Block48 { int d[18]; };

namespace Havok {
struct hk_00b6ca10 {
    int m_vtable;
    ushort m_04;
    ushort m_06;
    int m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24;
    int m_28, m_2c, m_30, m_34, m_38, m_3c, m_40, m_44;
    hkArray<ElemC0> m_48;
    Block48 m_54;
    int m_9c;
    hkArray<uchar> m_a0;
    float m_ac;
    uchar m_b0;
    float m_b4;
    float m_b8;
    float m_bc;
    hkArray<float> m_c0;
    uchar m_cc;
    uchar m_cd;
    uchar m_ce;
    float m_d0;
    hk_00b6ca10& operator=(const hk_00b6ca10& o);
};

// FUNCTION: 00b6ca10 ??4hk_00b6ca10@Havok@@QAEAAU01@ABU01@@Z
hk_00b6ca10& hk_00b6ca10::operator=(const hk_00b6ca10& o) {
    m_04 = o.m_04;
    m_06 = o.m_06;
    m_08 = o.m_08; m_0c = o.m_0c; m_10 = o.m_10; m_14 = o.m_14;
    m_18 = o.m_18; m_1c = o.m_1c; m_20 = o.m_20; m_24 = o.m_24;
    m_28 = o.m_28; m_2c = o.m_2c; m_30 = o.m_30; m_34 = o.m_34;
    m_38 = o.m_38; m_3c = o.m_3c; m_40 = o.m_40; m_44 = o.m_44;
    m_48 = o.m_48;
    m_54 = o.m_54;
    m_9c = o.m_9c;
    m_a0 = o.m_a0;
    m_ac = o.m_ac;
    m_b0 = o.m_b0;
    m_b4 = o.m_b4;
    m_b8 = o.m_b8;
    m_bc = o.m_bc;
    m_c0 = o.m_c0;
    m_cc = o.m_cc;
    m_cd = o.m_cd;
    m_ce = o.m_ce;
    m_d0 = o.m_d0;
    return *this;
}
}
