// STATUS: MATCH 100.0%
// FUNCTION: 00abd4d0
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the lists of a freely built constraint (commands, values, motors).
// NAME: hkGenericConstraintScheme_dtor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b754;

struct hkMemory {
    void __thiscall deallocateBlock(void* p, int numBytes, int alignType);
};

template<typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tls_0195b754);
            mem->deallocateBlock(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct Vec4 { int v[4]; };

struct Obj_00abd4d0 {
    int f00;
    int f04;
    int f08;
    int f0c;
    hkArray<Vec4> a10;
    hkArray<int> a1c;
    hkArray<int> a28;
    hkArray<int> a34;

    ~Obj_00abd4d0();
};

Obj_00abd4d0::~Obj_00abd4d0() {
}
