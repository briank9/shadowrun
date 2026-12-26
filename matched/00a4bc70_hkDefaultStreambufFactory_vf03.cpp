// FUNCTION: 00a4bc70
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Opens a file for writing, with a buffer in front.
// NAME: hkDefaultStreambufFactory::openWriter

extern char g_00fca7b0[];
extern char g_00fca7b8[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory; // 0x195b754
extern "C" __declspec(dllimport) void* __cdecl fopen(const char* name, const char* mode); // 0x198b420

struct hkMemory {
    void* allocateChunk(int size, int memType); // 0xa49c70
};

static __forceinline hkMemory& getMem() {
    return *(hkMemory*)TlsGetValue(g_tlsThreadMemory);
}

struct hkReferencedObject {
    void** vftable;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) {
                typedef void (__thiscall *DtorFn)(hkReferencedObject*, int);
                ((DtorFn)vftable[0])(this, 1);
            }
        }
    }
};

struct hkStdioStreamWriter : hkReferencedObject {
    void* m_handle;
    bool m_own;
};

struct hkBufferedStreamWriter {
    hkBufferedStreamWriter* ctor(hkStdioStreamWriter* w, int bufSize); // 0xa4f350
};

struct hkDefaultStreambufFactory {
    hkBufferedStreamWriter* createWriter(const char* filename);
};

hkBufferedStreamWriter* hkDefaultStreambufFactory::createWriter(const char* filename) {
    hkStdioStreamWriter* w = (hkStdioStreamWriter*)getMem().allocateChunk(0x10, 0x18);
    w->m_memSizeAndFlags = 0x10;
    w->m_referenceCount = 1;
    w->vftable = (void**)g_00fca7b8;
    w->m_own = true;
    if (filename) {
        w->m_handle = fopen(filename, (const char*)g_00fca7b0);
    }
    hkBufferedStreamWriter* bw = (hkBufferedStreamWriter*)getMem().allocateChunk(0x1c, 0x18);
    *(unsigned short*)((char*)bw + 4) = 0x1c;
    hkBufferedStreamWriter* res = bw->ctor(w, 0x1000);
    w->removeReference();
    return res;
}
