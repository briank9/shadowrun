// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Core] Opens a file for reading; adds a buffer when needed (as the code is written, when the plain reader is not in order).
// NAME: hkDefaultStreambufFactory::openReader
// FILLER: volatile on the two stores after fopen keeps their order (no code); the class level Mid is only there to set m_handle before the derived vtable store.
#include <intrin.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
struct FILE_;
extern "C" __declspec(dllimport) FILE_* __cdecl fopen(const char* name, const char* mode);


struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);   // 0x00a49c70
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkBool { char m; hkBool() {} __forceinline hkBool(bool b) : m(b) {} __forceinline operator bool() const { return m != 0; } };
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags; short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject();
    static void* operator new(unsigned n) { hkReferencedObject* p = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x18); p->m_memSizeAndFlags = (unsigned short)n; return p; }
    static void operator delete(void*);
    __forceinline void removeReference() { if (m_memSizeAndFlags != 0) { if (--m_referenceCount == 0) delete this; } }
};
struct hkStreamReader : hkReferencedObject {
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual hkBool isOk() const;   // +0x14
};
struct Mid : hkStreamReader { int m_handle; __forceinline Mid() : m_handle(-1) {} };
struct hkStdioStreamReader : Mid { FILE_* m_fp; hkBool m_isOk;
    __forceinline hkStdioStreamReader(const char* filename) : m_isOk(true) {
        FILE_* f = fopen(filename, "rb"); bool ok = f != 0; *(FILE_* volatile*)&m_fp = f; *(volatile bool*)&m_isOk = ok;
    }
    __forceinline bool isOpen() const { return m_fp != 0; }
    __forceinline void setOk(bool b) { m_isOk = b; }
    virtual hkBool isOk() const;
};
struct hkBufferedStreamReader : hkStreamReader { char pad[0x1c]; hkBufferedStreamReader(hkStreamReader* r, int bufSize); };   // 0x00a4f8c0
struct hkDefaultStreambufFactory { hkStreamReader* openReader(const char* name); };
// FUNCTION: 00a4bb40
hkStreamReader* hkDefaultStreambufFactory::openReader(const char* name) {
    hkStreamReader* r = new hkStdioStreamReader(name);
    if (!r->isOk()) {
        hkStreamReader* b = new hkBufferedStreamReader(r, 4096);
        r->removeReference();
        return b;
    }
    return r;
}
