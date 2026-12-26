// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of the data of a hinge with both transforms at rest.
// NAME: hkHingeConstraintData_ctor_00abbbc0
// FUNCTION: 00abbbc0
struct V4 { float x, y, z, w; inline void zero() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; } inline void setAll(float a) { x = a; y = a; z = a; w = a; } };
struct Mat4x4 {
    V4 m[4];
    __forceinline void rot() { for (int i = 0; i < 3; ++i) m[i].setAll(0.0f); m[0].x = 1.0f; m[1].y = 1.0f; m[2].z = 1.0f; }
    __forceinline void setIdentity() { rot(); m[3].zero(); }
};

struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSize;
    unsigned short m_refCount;
    hkReferencedObject() : m_refCount(1) {}
};
struct hkConstraintData : hkReferencedObject { int m_userData; hkConstraintData() : m_userData(0) {} };
struct Atom { unsigned short m_type; Atom(int t) : m_type((unsigned short)t) {} };
struct SetLocal : Atom { char pad[14]; Mat4x4 m_a, m_b; SetLocal() : Atom(2) {} };
struct Setup : Atom { unsigned char m_en, m_p; Setup() : Atom(12) {} };
struct Ball : Atom { Ball() : Atom(5) {} };
struct Atoms { SetLocal t; Setup s; Ball b;  };
struct __declspec(align(4)) hkObj_abbbc0 : hkConstraintData { virtual ~hkObj_abbbc0(); int m_padC; Atoms m; hkObj_abbbc0(); };
hkObj_abbbc0::hkObj_abbbc0() {
    m.t.m_a.setIdentity();
    m.t.m_b.setIdentity();
    m.s.m_en = 0;
}
