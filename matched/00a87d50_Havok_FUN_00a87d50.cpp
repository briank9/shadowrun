// STATUS: MATCH
// FUNCTION: 0x00a87d50
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Constructor of the agent for a shape against a list of shapes, with exchanged bodies.
// NAME: hkSymmetricListAgent_ctor_00a87d50

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

void __cdecl init_af68b0(hkArray* arr);

struct hkReferencedObject {
    virtual void vf00();
    short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct Mid : public hkReferencedObject {
    int m_08;
    int m_0c;
    hkArray m_10;
    Mid(const int* c, int d)
        : m_08(d)
    {
        m_0c = *c;
        init_af68b0(&m_10);
    }
};

struct Derived : public Mid {
    virtual void vf00();
    Derived(int a, int b, const int* c, int d);
};

Derived::Derived(int a, int b, const int* c, int d)
    : Mid(c, d)
{
}
