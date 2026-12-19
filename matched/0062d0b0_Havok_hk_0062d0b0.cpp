// FUNCTION: 0x0062d0b0

inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b754

struct hkTempMem {
    void* allocSized(int size, int tag); // 0xa49c70
};

struct hkRef {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    void __thiscall removeRef(); // 0xac1820
};

struct Archive {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void Read(void* dst, int size); // 0x18
};

struct CharProxyCinfo {
    float f00, f04, f08, f0c;
    float f10, f14, f18, f1c;
    float f20; // 0x20 (1.0f)
    float f24; // 0x24 (0.1f)
    float f28; // 0x28
    float f2c; // 0x2c
    float f30; // 0x30
    float f34; // 0x34 (1.0f)
    float f38; // 0x38
    float f3c; // 0x3c
    float f40; // 0x40
    int i44;   // 0x44
    float f48; // 0x48 (10.0f)
    int i4c;   // 0x4c
    float f50; // 0x50 (10.0f)
    int i54;   // 0x54 (4)
    float f58; // 0x58
    float f5c; // 0x5c (3.40282e38f)
    float f60; // 0x60
    float f64; // 0x64 (1.570796f)
    float f68; // 0x68 (1.0f)
    int i6c;   // 0x6c (10)
    unsigned char b70; // 0x70
    unsigned char pad71[3];

    CharProxyCinfo()
        : f00(0), f04(0), f08(0), f0c(0),
          f10(0), f14(0), f18(0), f1c(0),
          f20(1.0f), f24(0.1f), f28(0),
          f34(1.0f), f38(0), f3c(0), f40(0), i44(0),
          f48(10.0f), i4c(0), f50(10.0f), i54(4),
          f58(0), f5c(3.40282e38f), f60(0), f64(1.5707964f),
          f68(1.0f), i6c(10), b70(0) {}
};

struct hkCharacterProxy {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    hkCharacterProxy(const CharProxyCinfo* ci); // 0xb5a700
};

void* hk_0062d0b0(hkRef* refObj, Archive* ar, void* a3, float* outVal) {
    float dummy;
    ar->Read(&dummy, 4);
    CharProxyCinfo ci;
    ci.f24 = 0.1f;
    ci.f48 = 0.05f;
    ar->Read(&ci.f20, 4);
    ar->Read(&ci.f24, 4);
    ar->Read(&ci.f48, 4);
    ar->Read(&ci.i4c, 4);
    ar->Read(&ci.f00, 4);
    ar->Read(&ci.f34, 4);
    ar->Read(&ci.f38, 4);
    ar->Read(&ci.f3c, 4);
    ar->Read(&ci.f40, 4);
    *outVal = ci.f48;
    hkTempMem* mem = (hkTempMem*)TlsGetValue(g_tlsIdx);
    hkCharacterProxy* p = (hkCharacterProxy*)mem->allocSized(0xc0, 0x32);
    p->m_memSizeAndFlags = 0xc0;
    hkCharacterProxy* res = new (p) hkCharacterProxy(&ci);
    refObj->removeRef();
    return res;
}
