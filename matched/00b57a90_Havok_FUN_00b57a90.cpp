// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 0x00b57a90
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a filter by groups: nothing touches in the table, the usual answer is yes.
// NAME: hkGroupCollisionFilter_ctor
struct hkBase {
    virtual ~hkBase();
    unsigned short m_memSizeAndFlags;
    mutable short m_referenceCount;
    hkBase() : m_referenceCount(1) {}
};
struct I1 { virtual void f1(); };
struct I2 { virtual void f2(); };
struct I3 { virtual void f3(); };
struct I4 { virtual void f4(); };
struct Mid : public hkBase, public I1, public I2, public I3, public I4 {
    int pad18; int pad1c; int f20;
    Mid() : f20(0) {}
};
struct Derived : public Mid {
    int pad24; int pad28; int pad2c;
    volatile unsigned char f30;
    int arr[32];
    Derived();
};
Derived::Derived() { f30 = 1; for (int i = 0; i < 32; ++i) arr[i] = 0; }
