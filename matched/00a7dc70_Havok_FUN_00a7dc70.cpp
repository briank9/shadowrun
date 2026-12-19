// FUNCTION: 0x00a7dc70
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef unsigned short WORD;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;

struct hkMemory {
    void* allocateChunk(int nbytes, int cls);
};

inline void* operator new(unsigned int, hkMemory* mem, int sz, int cls) {
    return mem->allocateChunk(sz, cls);
}

extern "C" void hk_af9020(void* dst, void* src);

struct hkBase {
    virtual void dtor();
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
    void* m_f8;
    WORD m_fc;
    hkBase(void* f8) : m_f8(f8) {
        m_memSizeAndFlags = 0x20;
        m_referenceCount = 1;
        m_fc = 0xffff;
    }
};

struct hkSub_00a7dc70 : public hkBase {
    char m_data[0x10];
    hkSub_00a7dc70(void* src, void* f8) : hkBase(f8) {
        hk_af9020(m_data, src);
    }
};

hkSub_00a7dc70* Havok_FUN_00a7dc70(char** srcPtr, int unused1, int unused2, void* f8) {
    (void)unused1; (void)unused2;
    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
    return new (mem, 0x20, 0x1d) hkSub_00a7dc70(*srcPtr + 0x20, f8);
}
