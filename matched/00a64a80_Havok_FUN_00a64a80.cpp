// STATUS: 5.7% full ctor translation with hkArray init after baseCtor; copy loop and reserveExactly regalloc diff
// FUNCTION: 00a64a80
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" void* __stdcall TlsGetValue(unsigned long);

struct hkMemory {
    void* __thiscall allocateChunk(int nbytes, int cls);
    void __thiscall deallocateChunk(void* p, int nbytes, int cls);
};

struct hkArrayUtil {
    static void __cdecl _reserve(void* array, int numElem, int sizeElem);
};

struct SrcElem {
    int f00;
    int f04;
    int f08;
    int f0c;
    unsigned char f10;
    unsigned char f11;
    unsigned char pad12[2];
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
}; // 0x34 bytes

struct DstElem {
    unsigned char pad00;
    unsigned char f01;
    unsigned char pad02[2];
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    unsigned char f2c;
    unsigned char pad2d[3];
    int f30;
    int f34;
}; // 0x38 bytes

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline void init() {
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = 0x80000000;
    }

    __forceinline void reserveExactly(int n) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < n) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                hkMemory* mem = (hkMemory*)TlsGetValue(*(unsigned long*)0x195b754);
                mem->deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
            }
            hkMemory* mem = (hkMemory*)TlsGetValue(*(unsigned long*)0x195b754);
            m_data = (T*)mem->allocateChunk(n * (int)sizeof(T), 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | n;
        }
    }

    __forceinline void setSizeUnchecked(int n) {
        reserveExactly(n);
        m_size = n;
    }

    __forceinline void _setSize(int n) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < n) {
            int nextCap = cap + cap;
            if (n >= nextCap) nextCap = n;
            hkArrayUtil::_reserve(this, nextCap, (int)sizeof(T));
        }
        m_size = n;
    }
};

struct CtorInput {
    char pad00[0x20];
    float v20[4];        // +0x20
    int m_bits;          // +0x30
    SrcElem* m_src;      // +0x34
    int m_srcCount;      // +0x38
    int pad3c;           // +0x3c
    short* m_shorts;     // +0x40
    int m_shortCount;    // +0x44
    int pad48;           // +0x48
    unsigned char m_b4c; // +0x4c
    unsigned char pad4d[3];
    float m_f50;         // +0x50
};

struct hkpObj_00a64a80 {
    void* vtbl0;               // +0x00
    char pad04[0x0c];
    void* vtbl1;               // +0x10
    char pad14[0x0c];
    float v20[4];              // +0x20
    int m_bits;                // +0x30
    hkArray<DstElem> m_dst;    // +0x34
    hkArray<int> m_arr40;      // +0x40
    hkArray<short> m_shorts;   // +0x4c
    unsigned char m_b58;       // +0x58
    unsigned char pad59[3];
    float m_f5c;               // +0x5c

    __thiscall hkpObj_00a64a80(const CtorInput* in);
};

// FUNCTION: 00a64a80
__thiscall hkpObj_00a64a80::hkpObj_00a64a80(const CtorInput* in)
{
    void (__thiscall *baseCtor)(hkpObj_00a64a80*, int) = (void (__thiscall*)(hkpObj_00a64a80*, int))0xa6dd70;
    baseCtor(this, 2);

    vtbl0 = (void*)0xfcd7e4;
    vtbl1 = (void*)0xfcd7c4;

    m_dst.init();
    m_arr40.init();
    m_shorts.init();

    v20[0] = in->v20[0];
    v20[1] = in->v20[1];
    v20[2] = in->v20[2];
    v20[3] = in->v20[3];
    m_f5c = in->m_f50;
    m_bits = in->m_bits;
    m_b58 = in->m_b4c;

    m_shorts.setSizeUnchecked(in->m_shortCount);
    for (int i = 0; i < in->m_shortCount; ++i) {
        m_shorts.m_data[i] = in->m_shorts[i];
    }

    m_dst._setSize(in->m_srcCount);
    for (int i = 0; i < in->m_srcCount; ++i) {
        m_dst.m_data[i].f18 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f18;
        m_dst.m_data[i].f04 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f1c;
        m_dst.m_data[i].f08 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f20;
        m_dst.m_data[i].f01 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f11;
        m_dst.m_data[i].f0c = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f24;
        m_dst.m_data[i].f10 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f28;
        m_dst.m_data[i].f14 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f2c;
        m_dst.m_data[i].f1c = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f00;
        m_dst.m_data[i].f20 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f04;
        m_dst.m_data[i].f24 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f08;
        m_dst.m_data[i].f28 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f0c;
        m_dst.m_data[i].f2c = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f10;
        m_dst.m_data[i].f30 = in->m_src[(unsigned int)i >> (32 - in->m_bits)].f14;
    }
}
