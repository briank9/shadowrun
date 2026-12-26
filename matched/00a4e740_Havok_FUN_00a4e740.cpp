// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Core] Returns a new text made of a text object and a plain text.
// NAME: hkString_PlusText_00a4e740

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
__forceinline int StrLen(const char* s) { return (int)strlen(s); }
__forceinline int hkMax(int a, int b) { return a > b ? a : b; }
struct hkString {
    char* m_string;

    int getLength() const { return *(int*)(m_string - 12); }

    hkString operator+(const char* other) const {
        int lenA = getLength(); int lenB = strlen(other); int total = lenA + lenB;
        int cap = total; if (cap < 0x33) cap = 0x33;
        int* raw = (int*)hkThreadMemory::getInstance().allocateChunk(cap + 0xd, 0x14);
        raw[1] = cap; raw[0] = total; raw[2] = 0;
        char* dst = (char*)(raw + 3);
        memcpy(dst, m_string, lenA);
        memcpy(dst + lenA, other, lenB + 1);
        hkString res;
        res.m_string = dst;
        return res;
    }
};

// FUNCTION: 00a4e740
hkString Havok_FUN_00a4e740(const hkString* s, const char* other)
{
    return s->operator+(other);
}
