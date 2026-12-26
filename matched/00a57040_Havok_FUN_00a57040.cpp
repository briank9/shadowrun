// FUNCTION: 0x00a57040
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Creates a shape that places another shape with a fixed position and turn, and works out the matching rotation number.
// NAME: hkTransformShape_ctor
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

struct hkObj_00a57040 : public hkBaseMid {
    hkSub1 m_sub;
    hkRef* m_ref;
    int m_f18;
    int m_f1c;
    hkWrapper m_wrap;
    hkMat m_mat;

    hkObj_00a57040(hkRef* ref, const void* matSrc);
};

hkObj_00a57040::hkObj_00a57040(hkRef* ref, const void* matSrc)
    : m_ref(ref)
{
    if (ref->m_memSizeAndFlags != 0) {
        ref->m_referenceCount++;
    }
    m_mat.init(matSrc);
    m_wrap.init(&m_mat);
}
