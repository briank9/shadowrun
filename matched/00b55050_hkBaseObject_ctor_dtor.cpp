// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the object that joins powered chains with the joints of a ragdoll and gives the chains back.
// NAME: hkPoweredChainMapper_dtor
// hkBaseObject::ctor_dtor (00b55050)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_195b754;
struct Pool {
  void freeBlock(void* p, int bytes, int tag);
};
struct hkBaseObject {
  virtual ~hkBaseObject() {}
};
struct hkReferencedObject : public hkBaseObject {
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void removeReference() const {
    if (m_memSizeAndFlags != 0) {
      short* ref = const_cast<short*>(&m_referenceCount);
      if (--(*ref) == 0) {
        delete this;
      }
    }
  }
};
template <typename T>
struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
      int cap = m_capacityAndFlags & 0x3fffffff;
      Pool* pool = (Pool*)TlsGetValue(g_195b754);
      pool->freeBlock(m_data, cap * sizeof(T), 0x15);
    }
  }
};
struct ElemA {
  int a, b;
  hkReferencedObject* obj;
};
struct ElemB {
  int a, b;
};
struct hkPoweredChainMapper : public hkReferencedObject {
  hkArray<ElemA> m_a;
  hkArray<ElemB> m_b;
  hkArray<hkReferencedObject*> m_c;
  ~hkPoweredChainMapper();
};
// FUNCTION: 00b55050 ??1hkPoweredChainMapper@@UAE@XZ
hkPoweredChainMapper::~hkPoweredChainMapper() {
  for (int i = 0; i < m_a.m_size; ++i) {
    if (m_a.m_data[i].obj) m_a.m_data[i].obj->removeReference();
  }
  for (int i = 0; i < m_c.m_size; ++i) {
    m_c.m_data[i]->removeReference();
  }
}
