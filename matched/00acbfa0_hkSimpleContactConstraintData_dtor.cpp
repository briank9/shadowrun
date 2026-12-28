// STATUS: MATCH
// FUNCTION: 0x00acbfa0
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Destroys the data of a contact constraint: frees its contact points and its list of numbers.
// NAME: hkSimpleContactConstraintData_dtor

extern void* g_vftable_base;
extern void* g_vftable_derived;

typedef void* (__stdcall *FnTlsGetValue)(unsigned long);
extern unsigned long g_tlsSlot;
extern FnTlsGetValue g_TlsGetValue;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int align);
};

void __cdecl hk_00adeb70(void* p);

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray()
    {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int n = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)g_TlsGetValue(g_tlsSlot);
            mem->deallocateChunk(m_data, n, 0x15);
        }
    }
};

struct hkSimpleContactConstraintData {
    void* vptr;
    char pad_04[0x08];
    hkArray m_arr;
    char pad_18[0x10];
    void* m_28;

    void dtor();
};

void hkSimpleContactConstraintData::dtor()
{
    vptr = &g_vftable_derived;
    if (m_28) {
        hk_00adeb70(m_28);
    }
    m_arr.~hkArray();
    vptr = &g_vftable_base;
}
