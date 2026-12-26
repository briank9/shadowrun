// STATUS: MATCH (gen_clusters: D08)
// DOES: [Containers] Fills a block with three values.
// NAME: Triple_ctor_00ac3c80
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct Elem { int v; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
};
struct hkInplaceArray : hkArray {
    Elem m_storage[256];
    hkInplaceArray() : hkArray(m_storage, 0, 256) {}
};
struct S {
    int a; int b; int c;
    hkInplaceArray arr;                                // +0x0c, storage at +0x18
    S(int a_, int b_, int c_);
};

// FUNCTION: 00ac3c80
S::S(int a_, int b_, int c_) : a(a_), b(b_), c(c_) {}
