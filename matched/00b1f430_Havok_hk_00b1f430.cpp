// STATUS: PARTIAL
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
    int newSize = m_size - 2;
    int* end2 = m_data + newSize;
    m_size = newSize;
    while (p < end2) {
      *p = *(p + 2);
      ++p;
    }
  }
};
// FUNCTION: 00b1f430 ?removeTwo@hkArray@@QAEXHH@Z
void fn(hkArray* arr, int a, int b) { arr->removeTwo(a, b); }
