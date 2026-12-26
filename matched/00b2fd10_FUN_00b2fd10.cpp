// STATUS: MATCH
// DOES: [Physics] Copies the edges of a hull that stay after joining and corrects the numbers they use.
// NAME: hkGeomHull_CopyKeptEdges
// hkArray remap: copy elements of type 1/2 into dst, build an old->new index map, then remap the copied indices.
struct hkArrayUtil {
  static void _reserve(void* array, int numElem, int sizeElem);
  static void _reserveMore(void* array, int elemSize);
};

template<class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
  void setSize(int n) {
    int cap = getCapacity();
    if (cap < n) {
      int cap2 = cap + cap;
      int newCap = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newCap, sizeof(T));
    }
    m_size = n;
  }
  void pushBack(const T& t) {
    if (m_size == getCapacity())
      hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};

struct Elem { short a; unsigned short b; unsigned short c; short type; };
struct Holder { int vt; hkArray<Elem> arr; };

// FUNCTION: 00b2fd10
void FUN_00b2fd10(Holder* src, int unused, Holder* dst, hkArray<unsigned short>* remap)
{
  remap->setSize(src->arr.getSize());
  int start = dst->arr.getSize();
  for (int i = 0; i < src->arr.getSize(); i++) {
    Elem& e = src->arr[i];
    if (e.type == 1 || e.type == 2) {
      (*remap)[i] = (unsigned short)dst->arr.getSize();
      dst->arr.pushBack(e);
    } else {
      (*remap)[i] = 0xffff;
    }
  }
  for (int j = start; j < dst->arr.getSize(); j++) {
    Elem& e = dst->arr[j];
    e.b = (*remap)[e.b];
    e.c = (*remap)[e.c];
  }
}
