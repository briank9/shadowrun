// STATUS: MATCH
// COMPILER: RTM
// FUNCTION: 00a6ad40
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Takes over a list of convex shapes: the radius of the first one, and a reference to each.
// NAME: hkConvexListShape_setShapes
struct hkShape { int vt; unsigned short m_mem; short m_ref; int m_pad[2]; float m_radius; __forceinline void addReference() const { if (m_mem != 0) ++const_cast<hkShape*>(this)->m_ref; } };
void hkReserve(void* arr, int n, int sz);
template <class T> struct hkArray { T* m_data; int m_size; int m_cap; __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void setSize(int n) { int c = m_cap & 0x3fffffff; if (c < n) { int d = c * 2; hkReserve(this, n < d ? d : n, sizeof(T)); } m_size = n; } };
struct Compound { char pad0[0x10]; float m_radius; char pad1[0x30]; hkArray<const hkShape*> m_shapes; void Set(const hkShape* const* s, int n); };
void Compound::Set(const hkShape* const* s, int n) {
    m_shapes.setSize(n); m_radius = s[0]->m_radius;
    for (int i = 0; i < n; ++i) { m_shapes[i] = s[i]; s[i]->addReference(); }
}
