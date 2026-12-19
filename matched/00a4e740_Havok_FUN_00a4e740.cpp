// FUNCTION: 00a4e740
// FLAGS: /O2 /Gy /EHsc /MD

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

struct hkString {
    char* m_string;

    int getLength() const { return *(int*)(m_string - 12); }

    hkString operator+(const char* other) const {
        int lenA = getLength();
        const char* p = other;
        const char* start = other + 1;
        char c;
        do {
            c = *p;
            p++;
        } while (c != 0);
        int lenB = (int)(p - start);
        int total = lenA + lenB;
        int cap = total >= 0x33 ? total : 0x33;
        int* raw = (int*)hkThreadMemory::getInstance().allocateChunk(cap + 0xd, 0x14);
        raw[0] = total;
        raw[1] = cap;
        raw[2] = 0;
        char* dst = (char*)(raw + 3);
        memcpy(dst, m_string, lenA);
        memcpy(dst + lenA, other, lenB + 1);
        hkString res;
        res.m_string = dst;
        return res;
    }
};

hkString Havok_FUN_00a4e740(const hkString* s, const char* other)
{
    return s->operator+(other);
}
