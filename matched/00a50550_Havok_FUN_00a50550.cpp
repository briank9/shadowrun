// STATUS: MATCH
// FUNCTION: 0x00a50550
// FLAGS: /O2 /EHs-c-
// DOES: [Reflection] Finds the inner type of a list type from its name, or the number of entries for a name like "type[8]".
// NAME: hkClassMember_ParseSubTypeOrCount

struct StrBuf_00a50550 {
    int f0, f4, refCount;
    char data[1];
    void Release();
};

extern int __cdecl StrNCmp_00a50550(const char* a, const char* b, int n);
extern int __cdecl StrLen_00a50550(const char* s);
extern StrBuf_00a50550* __cdecl AllocStr_00a50550(int len);
extern void __cdecl MemCpy_00a50550(char* dst, const char* src, int len);
extern int __cdecl ParseA_00a50550(const char* s);
extern const char* __cdecl StrChr_00a50550(const char* s, int c);
extern int __cdecl Atoi_00a50550(const char* s);

struct HkStr_00a50550 {
    char* m_str;
    __forceinline HkStr_00a50550(const char* s, int len) {
        StrBuf_00a50550* b = AllocStr_00a50550(len);
        m_str = b->data;
        MemCpy_00a50550(m_str, s, len);
        m_str[len] = 0;
    }
    __forceinline ~HkStr_00a50550() {
        StrBuf_00a50550* b = (StrBuf_00a50550*)(m_str - 0xc);
        if (--b->refCount < 0) {
            b->Release();
        }
    }
};

int __cdecl Parse_00a50550(const char* s) {
    if (StrNCmp_00a50550(s, "hkArray<", 8) == 0) {
        const char* p = s + 8;
        HkStr_00a50550 tmp(p, StrLen_00a50550(p) - 1);
        return ParseA_00a50550(tmp.m_str);
    }
    if (StrNCmp_00a50550(s, "hkSimpleArray<", 14) == 0) {
        const char* p = s + 14;
        HkStr_00a50550 tmp(p, StrLen_00a50550(p) - 1);
        return ParseA_00a50550(tmp.m_str);
    }
    const char* lb = StrChr_00a50550(s, '[');
    if (lb) {
        const char* rb = StrChr_00a50550(s, ']');
        HkStr_00a50550 tmp(lb + 1, (int)(rb - lb) - 1);
        return Atoi_00a50550(tmp.m_str);
    }
    return 0;
}
