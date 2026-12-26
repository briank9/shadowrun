// STATUS: MATCH
// DOES: [Animation] Updates an old Havok file: turns the left and right bone numbers of collar bone, shoulder, elbow, wrist, hip, knee and ankle into arrays.
// NAME: hkVersion_UpdateLegAndArmIndices
// Vec_AppendTwoShorts: versioning helper - read a 2-short member of the old object and store it as a fresh
// hkArray<hkInt16> {a, b} in the new object (static register-convention function: src in eax, name in ecx).
struct MemberAccessor {
  void* obj; void* member;
  MemberAccessor(void* o, const char* name);   // 0x00bd9080
  void* asRaw();                               // 0x00bd9110
};
void _reserveMore(void* array, int sizeElem);   // 0x00a4dc60
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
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

static __declspec(noinline) void Vec_AppendTwoShorts(void* src, const char* name, void* dst)
{
  MemberAccessor sa(src, name);
  MemberAccessor da(dst, name);
  short* in = (short*)sa.asRaw();
  hkArray<short>* out = (hkArray<short>*)da.asRaw();
  new (out) hkArray<short>();
  out->pushBack(in[0]);
  out->pushBack(in[1]);
}

// FUNCTION: 00a973d0 ?Vec_AppendTwoShortsSeven@@YAXPAX0@Z
void Vec_AppendTwoShortsSeven(void *src, void *dst) {
  Vec_AppendTwoShorts(src, "clavicleIndex", dst);
  Vec_AppendTwoShorts(src, "shoulderIndex", dst);
  Vec_AppendTwoShorts(src, "elbowIndex", dst);
  Vec_AppendTwoShorts(src, "wristIndex", dst);
  Vec_AppendTwoShorts(src, "hipIndex", dst);
  Vec_AppendTwoShorts(src, "kneeIndex", dst);
  Vec_AppendTwoShorts(src, "ankleIndex", dst);
}
