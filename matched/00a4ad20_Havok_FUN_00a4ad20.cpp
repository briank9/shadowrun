// STATUS: MATCH
// FUNCTION: 00a4ad20
// FLAGS: /O2 /Gy
// DOES: [Debug] Gives the time measurement of this thread a buffer of another size; the old one is freed when it was its own.
// NAME: hkMonitorStream_Resize_00a4ad20

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned long g_tlsSlot_a4ad20;
}

struct hkThreadMemory_a4ad20 {
    void* allocateChunk(int nbytes, int memClass);
    void deallocateChunk(void* p);
};

struct Buf_a4ad20 {
    char* m_data;
    char* m_cur;
    char* m_end;
    char* m_warn;
    unsigned char m_allocated;
};

void __cdecl Free_a4acd0(Buf_a4ad20* b);

void __cdecl Havok_FUN_00a4ad20(Buf_a4ad20* b, int newSize) {
    char* old = b->m_data;
    if (newSize != b->m_end - old) {
        if (newSize > 0) {
            if (old && b->m_allocated) {
                hkThreadMemory_a4ad20* tm = (hkThreadMemory_a4ad20*)TlsGetValue(g_tlsSlot_a4ad20);
                tm->deallocateChunk(old);
            }
            b->m_allocated = 1;
            hkThreadMemory_a4ad20* tm = (hkThreadMemory_a4ad20*)TlsGetValue(g_tlsSlot_a4ad20);
            char* p = (char*)tm->allocateChunk(newSize, 0x19);
            b->m_data = p;
            b->m_cur = p;
            b->m_end = p + newSize;
            b->m_warn = p + newSize - 0x20;
        } else {
            Free_a4acd0(b);
        }
    }
}
