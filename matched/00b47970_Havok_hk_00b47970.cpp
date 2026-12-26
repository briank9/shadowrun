// STATUS: MATCH - wrong parameter count (ret N of the original), second parameter is the caller's header buffer
// FUNCTION: 0x00b47970
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Files] Reads the 0x40-byte head of a Havok file and checks its two marks.
// NAME: hkBinaryPackfileReader_loadFileHeader
#include <string.h>
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void* allocate(int size, int memClass); // 0xa49ed0
};
extern void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize); // 0xa4dc60

struct hkAllocArray { int** data; int size; unsigned int cap;
  __forceinline void pushBack(int* const& p) { if (size == (int)(cap & 0x3fffffff)) Buffer_GrowDoubleCopy(this, 4); data[size++] = p; }
  __forceinline void pushBack2(int* p) { if (size == (int)(cap & 0x3fffffff)) Buffer_GrowDoubleCopy(this, 4); data[size] = p; size += 1; } };
struct hkArray { char pad[0x18]; union { struct { int** data; int size; unsigned int cap; }; hkAllocArray arr; }; };

struct hkSeekBool { char m_bool; hkSeekBool(bool b); __forceinline operator bool() const { return m_bool != 0; } };
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int read(void* buf, int size); // 0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual hkSeekBool isSeekable(); // 0x20
    virtual void v9();
    virtual int tell(); // 0x28
};

struct hk_00b47970_Obj {
    char pad[0x14];
    hkArray* m_allocs; // 0x14
    int* m_header;     // 0x18
    char pad2[0x50];
    int m_pos;         // 0x6c
    int readHeader(Stream* s, int* buf);
};

extern void __cdecl hkString_memSet(void* p, int v, int n); // 0xa4e110
int hk_00b47970_Obj::readHeader(Stream* s, int* buf) {
    m_pos = s->isSeekable() ? s->tell() : 0;
    if (buf == 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        buf = (int*)mem->allocate(0x40, 5);
        m_allocs->arr.pushBack(buf);
    }
    if (s->read(buf, 0x40) == 0x40) { char tmp[0x40]; hkString_memSet(tmp, -1, 0x40); if (buf[0] == 0x57e0e057 && buf[1] == 0x10c0c010) { m_header = buf; return 0; } } m_header = 0; return 1;
}
