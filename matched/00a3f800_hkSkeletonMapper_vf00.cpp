// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long DAT_0195b754;
struct Pool_a3f800 { void freeBlock(void* p, short sz, int tag); };
struct hkBaseObject {
    short m_4; short m_6;
    virtual ~hkBaseObject() {}
    static void operator delete(void* p) {
        ((Pool_a3f800*)TlsGetValue(DAT_0195b754))->freeBlock(p, ((hkBaseObject*)p)->m_4, 0x39);
    }
};
struct Sub_a3f800 { void cleanup(); };
struct hkSkeletonMapper : hkBaseObject {
    Sub_a3f800 m_8;
    virtual ~hkSkeletonMapper();
};
hkSkeletonMapper::~hkSkeletonMapper() {
    m_8.cleanup();
}
// FUNCTION: 00a3f800 ??_GhkSkeletonMapper@@UAEPAXI@Z
