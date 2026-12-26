// STATUS: MATCH
// DOES: [Physics] Completes a collision part that was loaded from a file: the offset to its owner and an empty list.
// NAME: hkLinkedCollidable_ctorFinish_00ac1f70
struct hkArrayI { void* m_data; int m_size; int m_capacityAndFlags; hkArrayI() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {} };
struct H { char pad_0[0x24]; hkArrayI arr; H* Fn(int p); };
// FUNCTION: 00ac1f70
H* H::Fn(int p) {
  if (p) {
    char* q = (char*)this + 0x14;
    *(char*)(q + 5) = (char)(int)this - (char)(int)q;
  }
  arr.m_data = 0;
  arr.m_size = 0;
  arr.m_capacityAndFlags = 0x80000000;
  return this;
}
