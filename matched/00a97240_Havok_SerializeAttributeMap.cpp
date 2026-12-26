// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Updates an old Havok file: joins the list of attribute values and the list of their numbers into one list of pairs.
// NAME: hkVersion_AttributesToAssignments
struct MemberAccessor {
  void* obj; void* member;
  MemberAccessor(void* o, const char* name);   // 0x00bd9080
  void* asRaw();                               // 0x00bd9110
};
void _reserveMore(void* array, int sizeElem);   // 0x00a4dc60
inline void* operator new(unsigned int, void* p) { return p; }
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void pushBack(const T& e) {
    if (m_size == getCapacity()) _reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
};

struct Assignment {
  int index;
  float value;
};

// FUNCTION: 00a97240
void Havok_SerializeAttributeMap(void* oldObj, void* newObj)
{
  MemberAccessor attrA(oldObj, "attributes");
  MemberAccessor idxA(oldObj, "attributeIndices");
  MemberAccessor asgA(newObj, "assignments");
  hkArray<float>* attrs = (hkArray<float>*)attrA.asRaw();
  hkArray<int>* idx = (hkArray<int>*)idxA.asRaw();
  hkArray<Assignment>* out = (hkArray<Assignment>*)asgA.asRaw();
  new (out) hkArray<Assignment>();
  int n = attrs->m_size;
  for (int i = 0; i < n; i++) {
    Assignment a;
    a.index = idx->m_data[i];
    a.value = attrs->m_data[i];
    out->pushBack(a);
  }
}
