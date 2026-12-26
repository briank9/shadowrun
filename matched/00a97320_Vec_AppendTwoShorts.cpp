// STATUS: MATCH
// DOES: [Animation] Updates an old Havok file: turns a fixed pair of small numbers into an array with two entries.
// NAME: hkVersion_TwoShortsToArray
// Vec_AppendTwoShorts: versioning helper - read a 2-short member of the old object and store it as a fresh
// hkArray<hkInt16> {a, b} in the new object (static register-convention function: src in eax, name in ecx).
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

// FUNCTION: 00a97320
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

void Caller(void* a, void* b) { Vec_AppendTwoShorts(a, "x", b); Vec_AppendTwoShorts(b, "y", a); }
