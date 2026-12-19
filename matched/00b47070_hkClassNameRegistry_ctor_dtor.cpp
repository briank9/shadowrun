// STATUS: 33.8% partial (902/947B)
// FUNCTION: 00b47070
// FLAGS: /O2 /Gy /EHs-c-
#include <new>
extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    int __cdecl Str_CompareOrdinal(const char* a, const char* b);
    void __cdecl Havok_LoadVersioned(void* cls, int ver, const char* name);
    const char* __cdecl Accessor_ReadFirstDword(void* cls);
    void* __cdecl Havok_GetClassRegistry(const char* ver);
    void __cdecl Table_AllocFilledBuffer(void* tbl);
}
extern unsigned long DAT_0195b754;
extern char DAT_0195b854, DAT_0195b7e8, DAT_0195b830, DAT_0195b80c;
extern char DAT_01989790, DAT_019897b4;

struct B470_Mem { void* __thiscall alloc(int size, int tag); };
struct B470_Reg {
    virtual void vf00(int);
    virtual void vf04();
    virtual void vf08(void* cls, const char* name);
    short m_memSize;
    short m_refCount;
    B470_Reg() : m_memSize(0x14), m_refCount(1) { Table_AllocFilledBuffer(this); }
};
struct B470_Header { char pad00[0x0c]; int ver; int pad10; int numSec; };
struct B470_Sec { char pad00[0x18]; int expSize; int pad1c; int gOff; int vOff; char pad28[8]; };

struct hkBinaryPackfileReader {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual const char* vf20();
    virtual void vf24();
    virtual void vf28();
    virtual int vf2C(const char* name);
    virtual void* vf30(int sec, int off);
    int pad04[5];
    B470_Header* m_header;
    B470_Sec* m_sections;
    char** m_data;

    void* __thiscall buildClassReg();
};

void* __thiscall hkBinaryPackfileReader::buildClassReg() {
    B470_Reg* reg = 0;
    int count = 0;
    if (m_header->ver >= 4 || Str_CompareOrdinal(vf20(), "Havok-4.0.0-b1") == 0) {
        B470_Mem* mem = (B470_Mem*)TlsGetValue(DAT_0195b754);
        void* raw = mem->alloc(0x14, 0x13);
        *(short*)((char*)raw + 4) = 0x14;
        reg = new (raw) B470_Reg();
        for (int i = 0; i < m_header->numSec; ++i) {
            if (!m_data[i]) continue;
            B470_Sec* sec = &m_sections[i];
            int n = (sec->vOff - sec->gOff) / 4;
            int* f = (int*)(m_data[i] + sec->gOff);
            for (int j = 0; j < n; j += 3, f += 3) {
                if (f[0] != -1) {
                    const char* cname = (const char*)vf30(f[1], f[2]);
                    if (Str_CompareOrdinal(cname, "hkClass") == 0) {
                        void* cls = m_data[i] + f[0];
                        const char* nm = Accessor_ReadFirstDword(cls);
                        if (Str_CompareOrdinal(nm, "hkClass") != 0 &&
                            Str_CompareOrdinal(nm, "hkClassMember") != 0 &&
                            Str_CompareOrdinal(nm, "hkClassEnum") != 0 &&
                            Str_CompareOrdinal(nm, "hkClassEnumItem") != 0) {
                            count++;
                            Havok_LoadVersioned(cls, m_header->ver, vf20());
                            reg->vf08(cls, Accessor_ReadFirstDword(cls));
                        }
                    }
                }
            }
        }
    } else {
        int ci = vf2C("__classindex__");
        if (ci >= 0 && m_sections[ci].expSize != 0 && m_data[ci] != 0) {
            B470_Mem* mem = (B470_Mem*)TlsGetValue(DAT_0195b754);
            void* raw = mem->alloc(0x14, 0x13);
            *(short*)((char*)raw + 4) = 0x14;
            reg = new (raw) B470_Reg();
            int* d = (int*)m_data[ci];
            int n = m_sections[ci].expSize / 4;
            for (int j = 0; j < n && d[j] != -1; j += 2) {
                void* cls = vf30(d[j], d[j + 1]);
                if (cls) {
                    count++;
                    Havok_LoadVersioned(cls, m_header->ver, vf20());
                    reg->vf08(cls, Accessor_ReadFirstDword(cls));
                }
            }
        }
    }
    if (reg && count != 0) {
        void* extra[4] = { &DAT_0195b7e8, &DAT_0195b830, &DAT_0195b80c, 0 };
        void* cur = &DAT_0195b854;
        if (m_header->ver == 1) {
            cur = &DAT_01989790;
            extra[0] = &DAT_019897b4;
        }
        int k = 0;
        while (cur) {
            reg->vf08(cur, Accessor_ReadFirstDword(cur));
            cur = extra[k++];
        }
        return reg;
    }
    void* def = Havok_GetClassRegistry(vf20());
    if (reg && reg->m_memSize != 0) {
        reg->m_refCount--;
        if (reg->m_refCount == 0) reg->vf00(1);
    }
    return def;
}
