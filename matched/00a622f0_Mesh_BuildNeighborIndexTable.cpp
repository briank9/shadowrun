// STATUS: MATCH
// DOES: [Physics] Works out the welding information of every triangle of a mesh, so that bodies slide over the inner edges without bumps.
// NAME: hkMeshShape_computeWeldingInfo
typedef unsigned short hkUint16;
struct hkArrayUtil { static int _reserve(void* array, int numElem, int sizeElem); };   // 0xa4dbe0
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  void reserve(int n) { if (getCapacity() < n) hkArrayUtil::_reserve(this, n, sizeof(T)); }
  void setSize(int n) {
    int cap = getCapacity();
    if (cap < n) {
      int cap2 = 2 * cap;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newSize, sizeof(T));
    }
    m_size = n;
  }
  T& operator[](int i) { return m_data[i]; }
};
hkUint16 ComputeKey(unsigned int key, int p);   // 0xa71070
struct Section {
  char pad0[0x18];
  int count;          // +0x18
  char pad1[0x14];
  int offset;         // +0x30
};
struct Table {
  char pad0[0x14];
  volatile bool dirty;                 // +0x14
  char pad1[0x1b];
  int shift;                  // +0x30
  Section* sections;          // +0x34
  int numSections;            // +0x38
  int pad3c;
  hkArray<hkUint16> keys;     // +0x40
  volatile bool flag;                  // +0x4c
  unsigned MakeKey(int i, int j) const { return (i << (32 - shift)) | j; }
  void Build(int p, bool f);
};
// FUNCTION: 00a622f0
void Table::Build(int p, bool f) {
  int total = 0;
  for (int i = 0; i < numSections; i++) {
    sections[i].offset = total;
    total += sections[i].count;
  }
  keys.reserve(total);
  keys.setSize(total);
  int k = 0;
  for (int i = 0; i < numSections; i++) {
    for (int j = 0; j < sections[i].count; j++) {
      keys[k] = ComputeKey(MakeKey(i, j), p);
      k++;
    }
  }
  dirty = true;
  flag = f;
}
