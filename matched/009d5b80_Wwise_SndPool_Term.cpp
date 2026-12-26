// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the list of markers of a source and their texts, and clears its fields.
// NAME: Wwise::SourceBank_FreeMarkers_009d5b80

extern long g_pool;
int __cdecl AK_Free(long pool, void* p);

struct Elem12 {
    int f00;
    int f04;
    void* ptr;
};

struct SndPool {
    char pad_0[0x14];
    unsigned int m_count;
    int f18;
    Elem12* m_arr;
    char pad_20[8];
    int m_f28;
    int m_f2c;

    int Term();
};

// FUNCTION: 009d5b80
int SndPool::Term() {
    if (m_arr) {
        for (unsigned int i = 0; i < m_count; ++i) {
            if (m_arr[i].ptr) {
                AK_Free(g_pool, m_arr[i].ptr);
            }
        }
        AK_Free(g_pool, m_arr);
        m_arr = 0;
    }
    m_count = 0;
    m_f28 = 0;
    m_f2c = 0;
    return 1;
}
