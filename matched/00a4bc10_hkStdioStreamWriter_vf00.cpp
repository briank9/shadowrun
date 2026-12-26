// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Closes the file of a file writer, destroys the writer and returns its memory if asked to.
// NAME: hkStdioStreamWriter_DeletingDestructor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" __declspec(dllimport) int __cdecl fclose(void* f);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

class hkBaseObject {
public:
    virtual ~hkBaseObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

class hkStdioStreamWriter : public hkBaseObject {
public:
    static void operator delete(void* p) {
        hkStdioStreamWriter* o = (hkStdioStreamWriter*)p;
        hkThreadMemory::getInstance().deallocateChunk(p, o->m_memSizeAndFlags, 0x18);
    }
    hkStdioStreamWriter() {}
    virtual ~hkStdioStreamWriter() throw() {
        if (m_stream > 0 && m_own)
            fclose((void*)m_stream);
        m_stream = 0;
    }
    unsigned long m_stream;
    bool m_own;
    char pad[3];
};

// FUNCTION: 00a4bc10 ??_GhkStdioStreamWriter@@UAEPAXI@Z
hkStdioStreamWriter* mk() { return new hkStdioStreamWriter(); }
