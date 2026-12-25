// STATUS: MATCH
// NAME: hkAllCdBodyPairCollector::hkAllCdBodyPairCollector
// DOES: [Physics] Creates an empty Havok collector for all pairs of touching bodies.
// FLAGS: /O2 /Gy
// hkArray-like base ctor zeroes m_size first (zero materialized early); the body re-stores m_size = 0
// so the dead early store goes away but the xor stays ahead of the lea.
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};
template<class T, unsigned N> struct hkInplaceArray : hkArray<T> {
    T m_storage[N];
    hkInplaceArray() { this->m_data = m_storage; this->m_capacityAndFlags = N | 0x80000000; }
};
struct S5063Base { virtual void Vf(); S5063Base() {} };
struct S5063 : S5063Base { char f4; hkInplaceArray<char, 16> a; S5063(); };
// FUNCTION: 005063e0
S5063::S5063() { a.m_size = 0; f4 = 0; }
