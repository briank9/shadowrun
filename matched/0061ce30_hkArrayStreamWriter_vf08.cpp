// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Files] Throws away everything that a Havok writer has put into memory.
// NAME: hkArrayStreamWriter::Clear
// hkArrayStreamWriter::vf08 (0061ce30)
extern "C" void __cdecl f_a4dbe0(void* arr, int newCap, int elemSize);
struct hkByteArray {
  char* m_data;
  int m_size;
  int m_capacityAndFlags;
};
struct hkArrayStreamWriter {
  int pad[2];
  hkByteArray* m_8;
  int m_c;
  void vf08() {
    m_8->m_size = 0;
    m_c = 0;
    int need = m_8->m_size + 1;
    int cap = m_8->m_capacityAndFlags & 0x3fffffff;
    if (cap < need) {
      int n = cap * 2;
      if (need < n) need = n;
      f_a4dbe0(m_8, need, 1);
    }
    m_8->m_data[m_8->m_size] = 0;
  }
};
// FUNCTION: 0061ce30 ?vf08@hkArrayStreamWriter@@QAEXXZ
void fn(hkArrayStreamWriter* o) { o->vf08(); }
