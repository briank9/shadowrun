// FUNCTION: 00a69340
// STATUS: 17.8% (from twin 00a69340)
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned short WORD;

struct hkRef {
    virtual void dtor();
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
    hkRef() : m_referenceCount(1) {}
};

struct hkBaseMid : public hkRef {
    int m_f8;
    int m_fc;
    hkBaseMid() : m_f8(0), m_fc(0x1c) {}
};

struct hkSub1 {
    virtual void dtor();
};

struct hkMat {
    void init(const void* src);
};

struct hkWrapper {
    char m_pad[0x10];
    void init(const hkMat* m);
};

struct hkObj_00a69340 : public hkBaseMid {
    hkSub1 m_sub;
    hkRef* m_ref;
    int m_f18;
    int m_f1c;
    hkWrapper m_wrap;
    hkMat m_mat;

    hkObj_00a69340(hkRef* ref, const void* matSrc);
};

hkObj_00a69340::hkObj_00a69340(hkRef* ref, const void* matSrc)
    : m_ref(ref)
{
    if (ref->m_memSizeAndFlags != 0) {
        ref->m_referenceCount++;
    }
    m_mat.init(matSrc);
    m_wrap.init(&m_mat);
}
