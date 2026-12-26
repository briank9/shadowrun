// STATUS: pending
// DOES: [Containers] Appends a pair of values to a list.
// NAME: hkArray_PushBackPair_00b4e7d0
// FUNCTION: 00b4e7d0
struct Pair { int a; int b; };
struct hkArray {
    Pair* m_data;
    int m_size;
    int m_capacityAndFlags;
    void pushBack(int a, int b) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            grow(this, 8);
        }
        Pair& p = m_data[m_size++];
        p.a = a;
        p.b = b;
    }
    static void __cdecl grow(hkArray* arr, int elemSize);
};
struct Obj {
    char pad00[0x3c];
    hkArray m_arr;
    void push(int a, int b);
};
void Obj::push(int a, int b) {
    m_arr.pushBack(a, b);
}
