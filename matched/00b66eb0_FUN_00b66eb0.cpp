// STATUS: MATCH
// DOES: [Physics] Lists all constraints of a body and the bodies at their other ends.
// NAME: hkConstraintChainUtil_FindConstraintsOfEntity
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };

template<class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
  void pushBack(const T& t) {
    if (m_size == getCapacity())
      hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};

struct Pair {
  char pad_0[0x14];
  unsigned a;   // +0x14
  unsigned b;   // +0x18
};

// FUNCTION: 00b66eb0
void FUN_00b66eb0(hkArray<Pair*>& pairs, unsigned key, hkArray<unsigned>& others, hkArray<Pair*>& out)
{
  for (int i = 0; i < pairs.getSize(); i++) {
    Pair* p = pairs[i];
    if (p->a == key || p->b == key) {
      unsigned o = p->b ^ p->a ^ key;
      others.pushBack(o);
      out.pushBack(p);
    }
  }
}
