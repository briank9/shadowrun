// STATUS: MATCH
// DOES: [Havok] Constructor of a shape of type 0x12 with a second base class, three empty arrays, a radius and a small count that starts at 6.
// FLAGS: /O2 /Gy
// FUNCTION: 00a5b470
struct hkArray { void* m_data; int m_size; unsigned int m_cap; __forceinline hkArray() : m_data(0), m_size(0), m_cap(0x80000000) {} };
struct RefObject { virtual ~RefObject(); int p4, p8, pc; };
struct Container { virtual ~Container(); int p4; };
struct CollectionShape : RefObject, Container { CollectionShape(int type); virtual ~CollectionShape(); }; // 0xa6dd70
struct Shape : CollectionShape { hkArray m_18, m_24, m_30; float m_radius; unsigned char m_40; Shape(float radius); virtual ~Shape(); }; // vtables 0xfcd360, 0xfcd340
Shape::Shape(float radius) : CollectionShape(0x12), m_radius(radius), m_40(6) {}
