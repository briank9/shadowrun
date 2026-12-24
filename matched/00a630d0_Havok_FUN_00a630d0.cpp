// STATUS: MATCH
// DOES: [Havok] Constructor of a shape of type 10 with a second base class at 0x10 and an array of 16 byte elements for which 4 are reserved; then fills it from the two arguments.
// FLAGS: /O2 /Gy /MD
// FUNCTION: 00a630d0
struct hkArrayUtil { static void __cdecl _reserve(void* arr, int cap, int elemSize); }; // 0xa4dbe0
struct Elem { int m[4]; };
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void reserve(int n) { int c = getCapacity(); if (c < n) { int c2 = c * 2; hkArrayUtil::_reserve(this, n < c2 ? c2 : n, sizeof(T)); } }
};
struct RefObject { virtual ~RefObject(); int p4, p8, pc; };
struct Container { virtual ~Container(); int p4; };
struct CollectionShape : RefObject, Container { CollectionShape(int type); virtual ~CollectionShape(); }; // 0xa6dd70
struct Shape : CollectionShape { // vtables 0xfcd734, 0xfcd714
    hkArray<Elem> m_items;
    Shape(const void* a, int b);
    virtual ~Shape();
    void set(const void* a, int b, int c); // 0xa62c30
    void update(); // 0xa62940
};
Shape::Shape(const void* a, int b) : CollectionShape(10) { m_items.reserve(4); set(a, b, 0); update(); }
