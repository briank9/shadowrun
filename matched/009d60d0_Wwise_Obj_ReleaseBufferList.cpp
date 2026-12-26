// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Closes the stream of a source and frees its markers.
// NAME: Wwise::SourceStream_StopStream

extern long g_pool;
int __cdecl AK_Free(long pool, void* p);

struct Sub24 {
    virtual void Release();
};

struct Elem12 {
    int f00;
    int f04;
    void* ptr;
};

struct BufList {
    char pad00[0x14];
    unsigned int m_count;
    int f18;
    Elem12* m_arr;
    int f20;
    Sub24* m_p24;
    char pad28[0x15];
    unsigned char m_b3d;

    int ReleaseBufferList();
};

// FUNCTION: 009d60d0
int BufList::ReleaseBufferList() {
    if (m_p24) {
        m_p24->Release();
        m_p24 = 0;
    }
    m_b3d = 0;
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
    return 1;
}
