// STATUS: MATCH (/O2 /Gy, hkArray member ctor)
// FUNCTION: 00abec80
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a phantom with stored agents from a shape, a transform and a filter value.
// NAME: hkCachingShapePhantom_ctor
struct hkArray {
    void* m_data;
    int m_size;
    int m_cap;
    hkArray() : m_data(0), m_size(0), m_cap(0x80000000) {}
};
struct hkShapePhantom {
    virtual void dummy();
    char pad[0x28];
    void* m_2c;
    char pad2[0x100];
    hkShapePhantom(void* a, void* b);
};
struct DerivedPhantom : public hkShapePhantom {
    hkArray m_arr;
    DerivedPhantom(void* a, void* b, void* c);
    virtual void dummy();
};
DerivedPhantom::DerivedPhantom(void* a, void* b, void* c) : hkShapePhantom(a, b) {
    m_2c = c;
}
