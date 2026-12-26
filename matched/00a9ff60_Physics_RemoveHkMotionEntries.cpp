// STATUS: MATCH
// DOES: [Reflection] Moves all objects whose class is derived from hkMotion to a list of their own.
// NAME: hkVersion_CollectMotions
// Moves every (object, class) entry whose class derives from "hkMotion" from src into this->m_motions.
struct hkClass {
  const char* getName() const;          // 0xa4c2c0
  const hkClass* getParent() const;     // 0xa4c2d0
};
struct hkString { static int __cdecl strCmp(const char* a, const char* b); };   // 0xa4de70
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int elemSize); };   // 0xa4dc60
struct hkVariant { void* m_object; const hkClass* m_class; };
template<class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
  T& expandOne() {
    if (m_size == (m_capacityAndFlags & 0x3fffffff)) hkArrayUtil::_reserveMore(this, sizeof(T));
    return m_data[m_size++];
  }
  void removeAt(int i) { m_data[i] = m_data[--m_size]; }
};
struct Physics {
  char pad_0[0xc];
  hkArray<hkVariant> m_motions;   // +0x0c
  void RemoveMotions(hkArray<hkVariant>& src);
};

// FUNCTION: 00a9ff60
void Physics::RemoveMotions(hkArray<hkVariant>& src)
{
  for (int i = 0; i < src.getSize(); ) {
    const hkClass* c = src[i].m_class;
    while (c && hkString::strCmp(c->getName(), "hkMotion") != 0) c = c->getParent();
    if (c) {
      hkVariant& d = m_motions.expandOne(); d = src[i];
      src.removeAt(i);
    } else {
      i++;
    }
  }
}
