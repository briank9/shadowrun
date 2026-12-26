// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Removes a 48-byte array entry by putting the last one in its place.
// NAME: hkArray_EraseSwap48_00b5d970
struct Elem {
    float f0, f1, f2, f3, f4, f5, f6, f7;
    int i0, i1, i2, i3;
    Elem& operator=(const Elem& o) {
        f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3;
        f4 = o.f4; f5 = o.f5; f6 = o.f6; f7 = o.f7;
        i0 = o.i0; i1 = o.i1; i2 = o.i2; i3 = o.i3;
        return *this;
    }
};
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_cap;
    void __thiscall removeAt(int idx);
};
// FUNCTION: 00b5d970
void __thiscall hkArray::removeAt(int idx) {
    --m_size;
    m_data[idx] = m_data[m_size];
}
