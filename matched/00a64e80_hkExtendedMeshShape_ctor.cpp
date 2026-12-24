// STATUS: 98.7% left: the first loop addresses the flag as [ecx+edx], the original as [edx+ecx]
// DOES: [Physics] Constructor of the extended mesh shape: sets the shape type and, when asked, changes the type field of every triangle and shape part from 0 to 1.
// FUNCTION: 00a64e80
// FLAGS: /O2 /Gy
struct Sub1 { char pad0; unsigned char m_flag; char pad2[0x36]; };
struct Sub2 { char pad0; unsigned char m_flag; char pad2[0x6e]; };
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject();
};
struct hkShape : hkReferencedObject {
    int m_userData;
    int m_type;
    __forceinline hkShape() {}
    virtual void s1();
};
struct hkShapeContainer { virtual void c0(); };
struct hkShapeCollection : hkShape, hkShapeContainer {
    char pad14[0xc];
    __forceinline hkShapeCollection(int type) { m_type = type; }
    virtual void s2();
};
struct hkExtendedMeshShape : hkShapeCollection {
    char pad20[0x14];
    Sub1* m_sub1Data; int m_sub1Size; int pad3c;
    Sub2* m_sub2Data; int m_sub2Size;
    hkExtendedMeshShape(int initFlags);
    virtual void s1(); virtual void c0();
};
hkExtendedMeshShape::hkExtendedMeshShape(int initFlags) : hkShapeCollection(2) {
    if (initFlags != 0) {
        for (int i = 0; i < m_sub1Size; ++i) if (m_sub1Data[i].m_flag == 0) m_sub1Data[i].m_flag = 1;
        for (int i = 0; i < m_sub2Size; ++i) if (m_sub2Data[i].m_flag == 0) m_sub2Data[i].m_flag = 1;
    }
    m_type = 2;
}
