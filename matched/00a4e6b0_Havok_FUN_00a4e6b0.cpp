// FUNCTION: 00a4e6b0
// STATUS: MATCH
// DOES: [Core] Returns a new text made of two texts one after the other.
// NAME: hkString::operator+

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsThreadMemory; // 0x195b754
extern "C" void* __cdecl hk_memcpy(void* dst, const void* src, unsigned int n); // 0x989840

struct hkMemory {
    void* allocateChunk(int size, int memType);
};

static __forceinline hkMemory& getMem() {
    return *(hkMemory*)TlsGetValue(g_tlsThreadMemory);
}

struct hkString {
    char* m_string;

    int getLength() const {
        return *(int*)(m_string - 0xc);
    }

    hkString operator+(const hkString& other) const;
};

hkString hkString::operator+(const hkString& other) const {
    int len1 = getLength();
    int len2 = other.getLength();
    int newLen = len1 + len2;
    int cap = newLen;
    if (cap < 0x33) {
        cap = 0x33;
    }
    int* hdr = (int*)getMem().allocateChunk(cap + 0xd, 0x14);
    hdr[0] = newLen;
    hdr[1] = cap;
    hdr[2] = 0;
    char* dst = (char*)(hdr + 3);
    hk_memcpy(dst, m_string, len1);
    hk_memcpy(dst + len1, other.m_string, len2 + 1);
    hkString res;
    res.m_string = dst;
    return res;
}
