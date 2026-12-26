// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of a hkConvexListShape (type 0x11) from a list of convex shapes; keeps a stored box.
// NAME: hkConvexListShape_ctor
typedef unsigned short WORD;
struct hkReferencedObject { virtual ~hkReferencedObject(); WORD m_mem; WORD m_ref; __forceinline hkReferencedObject() : m_ref(1) {} };
struct __declspec(novtable) hkShape : hkReferencedObject { int m_userData; int m_type; __forceinline hkShape(int t) : m_userData(0), m_type(t) {} virtual void s1(); };
struct __declspec(novtable) hkConvexShape : hkShape { float m_radius; __forceinline hkConvexShape(int t, float r) : hkShape(t), m_radius(r) {} virtual void s2(); };
struct hkShapeContainer { virtual ~hkShapeContainer(); __forceinline hkShapeContainer() {} };
struct hkArray { void* m_data; int m_size; int m_cap; __forceinline hkArray() : m_data(0), m_size(0), m_cap((int)0x80000000) {} };
struct hkObj_00a6b200 : hkConvexShape, hkShapeContainer {
    float m_f18;
    char m_pad1c[0x28];
    hkArray m_arr;
    void initA(void* a, void* b);
    void initB(int x);
    hkObj_00a6b200(void* a, void* b);
    virtual void s1();
    virtual ~hkObj_00a6b200();
};
// FUNCTION: 00a6b200
hkObj_00a6b200::hkObj_00a6b200(void* a, void* b) : hkConvexShape(0x11, 0.0f) {
    m_f18 = 1.0f;
    initA(a, b);
    initB(1);
}
