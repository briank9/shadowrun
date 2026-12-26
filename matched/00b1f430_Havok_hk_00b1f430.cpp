// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Removes the two borders of an object from a sorted axis.
// NAME: hkBpAxis_removeEndPoints
// FUNCTION: 00b1f430
// Havok::hk_00b1f430 (00b1f430)
struct hkArray {
  int* m_data;
  int m_size;
  void removeTwo(int a, int b) {
    int* p = m_data + a;
    int* end1 = m_data + b - 1;
    while (p < end1) {
      *p = *(p + 1);
      ++p;
    }
    int* end2 = m_data + (m_size - 2); m_size = m_size - 2;
    while (p < end2) {
      *p = *(p + 2);
      ++p;
    }
  }
};
void fn(hkArray* arr, int a, int b) { arr->removeTwo(a, b); }
