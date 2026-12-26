// STATUS: MATCH
// FUNCTION: 0x00b4def0
// FLAGS: /O2 /EHs-c-
// DOES: [Reflection] Brings objects from one Havok version to another by running all steps between them; the usual aim is 4.5.0-r1.
// NAME: hkVersionUtil_updateToVersion

struct MemMgr_00b4def0 {
    void Dealloc(void* p, int size, int memClass);
};
extern unsigned int g_tlsIdx_00b4def0;
extern MemMgr_00b4def0* (__stdcall *g_TlsGetValue_00b4def0)(unsigned int);

struct Elem_00b4def0 {
    int f0, f4;
    void (__cdecl *fn)(void* a, void* b);
};

struct HkArr_00b4def0 {
    Elem_00b4def0** m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline HkArr_00b4def0() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~HkArr_00b4def0() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            MemMgr_00b4def0* m = g_TlsGetValue_00b4def0(g_tlsIdx_00b4def0);
            m->Dealloc(m_data, cap * 4, 0x15);
        }
    }
};

struct Finder_00b4def0 {
    int Find(void* a, const char* b, HkArr_00b4def0* out);
};

extern const char g_default_00b4def0[];

int __cdecl Run_00b4def0(void* arg1, void* arg2, Finder_00b4def0* arg3, void* arg4, const char* arg5) {
    if (!arg5) arg5 = g_default_00b4def0;
    HkArr_00b4def0 arr;
    if (arg3->Find(arg4, arg5, &arr) == 0) {
        for (int i = 0; i < arr.m_size; ++i) {
            arr.m_data[i]->fn(arg1, arg2);
        }
        return 0;
    }
    return 1;
}
