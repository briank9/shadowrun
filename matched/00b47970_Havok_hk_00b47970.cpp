// FUNCTION: 0x00b47970
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
#include <string.h>
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void* allocate(int size, int memClass); // 0xa49c70
};
extern void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize); // 0xa4dc60

struct hkArray {
    char pad[0x18];
    int** data;
    int size;
    unsigned int cap;
};

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int read(void* buf, int size); // 0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual const char* isSeekable(int** out); // 0x20
    virtual void v9();
    virtual int tell(); // 0x28
};

struct hk_00b47970_Obj {
    char pad[0x14];
    hkArray* m_allocs; // 0x14
    int* m_header;     // 0x18
    char pad2[0x50];
    int m_pos;         // 0x6c
    int readHeader(Stream* s);
};

int hk_00b47970_Obj::readHeader(Stream* s) {
    int* buf = 0;
    const char* ok = s->isSeekable((int**)&s);
    m_pos = *ok ? s->tell() : 0;
    buf = (int*)s;
    if (buf == 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        buf = (int*)mem->allocate(0x40, 5);
        hkArray* a = m_allocs;
        if ((unsigned int)a->size == (a->cap & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&a->data, 4);
        }
        a->data[a->size++] = buf;
    }
    if (s->read(buf, 0x40) == 0x40) {
        char tmp[0x40];
        memset(tmp, -1, 0x40);
        if (buf[0] == 0x57e0e057 && buf[1] == 0x10c0c010) {
            m_header = buf;
            return 0;
        }
    }
    m_header = 0;
    return 1;
}
