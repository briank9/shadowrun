// FUNCTION: 0x00a4b980
// STATUS: MATCH (100.0%)
// DOES: [Core] Closes the file of a file reader, destroys the reader and returns its memory if asked to.
// NAME: hkStdioStreamReader_DeletingDestructor
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
extern "C" __declspec(dllimport) int __cdecl fclose(void*);
extern void* g_baseVtbl;
extern void* g_derivedVtbl;

struct hkStdioStreamReader {
    void* m_vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int pad8;
    void* m_file;
    void* scalar_dtor(unsigned char flags);
};
void* hkStdioStreamReader::scalar_dtor(unsigned char flags) {
    m_vtbl = &g_derivedVtbl;
    if (m_file) {
        fclose(m_file);
    }
    m_vtbl = &g_baseVtbl;
    if (flags & 1) {
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->FreeBlock(this, m_memSizeAndFlags, 0x18);
    }
    return this;
}
