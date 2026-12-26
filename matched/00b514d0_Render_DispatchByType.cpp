// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Writes zeros for a member that the old object did not have.
// NAME: hkObjectCopier_WriteZero
// Havok hkObjectCopier.cpp: write zero bytes for a class member (sized by the output layout rules).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  T* begin() { return m_data; }
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline void reserve(int n) {
    if (getCapacity() < n) {
      int cap2 = 2 * getCapacity();
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n, const T& fill) {
    if (n > getSize()) {
      int oldSize = m_size;
      reserve(n);
      for (int i = oldSize; i < n; i++) m_data[i] = fill;
    }
    m_size = n;
  }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

struct hkStreamWriter;
struct hkOstream {
  void* vptr;
  hkStreamWriter* m_writer;
  hkOstream& operator<<(const char* s);            // 0xa4a3f0
};
struct hkErrStream : hkOstream {
  int m_pad8;
  hkErrStream(void* buf, int bufSize);             // 0xa4aa60
  ~hkErrStream();                                  // 0xa4a860
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;                 // 0x195b8f4

struct hkClass {
  int getObjectSize() const;                       // 0xa4c5a0
};
struct hkClassMember {
  const char* m_name;
  const hkClass* m_class;
  const void* m_enum;
  unsigned char m_type;
  unsigned char m_subtype;
  short m_cArraySize;
  int getSizeInBytes() const;                      // 0xa50080
  int getCstyleArraySize() const;                  // 0xa50060
  const hkClass& getStructClass() const;           // 0xa50040
};
struct hkOArchive {
  void writeRaw(const void* buf, int nbytes);      // 0xa50c80
  void write32u(unsigned v);                       // 0xa50e30
};
struct LayoutRules {
  unsigned char m_bytesInPointer;
  unsigned char m_littleEndian;
  unsigned char m_reusePaddingOptimization;
  unsigned char m_emptyBaseClassOptimization;
};
struct hkObjectCopier {
  char pad_0[0xc];
  LayoutRules m_layoutOut;                         // +0xc
  void writeZero(hkOArchive& oa, const hkClassMember& member);
};

// FUNCTION: 00b514d0
void hkObjectCopier::writeZero(hkOArchive& oa, const hkClassMember& member)
{
  int type = member.m_subtype;
  int size = 0;
  switch (type) {
  case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
  case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
  case 24:
    size = member.getSizeInBytes();
    break;
  case 20: case 21: case 30:
    size = m_layoutOut.m_bytesInPointer * (member.getCstyleArraySize() ? member.getCstyleArraySize() : 1);
    break;
  case 22: case 23: case 26: case 27:
    if (type == 27) size = m_layoutOut.m_bytesInPointer;
    size += 4 + m_layoutOut.m_bytesInPointer;
    if (type == 22) {
      char zero[12] = {0};
      oa.writeRaw(zero, size);
      oa.write32u(0x80000000);
      return;
    }
    break;
  case 25:
  {
    const hkClass& sc = member.getStructClass();
    int n = member.getCstyleArraySize() ? member.getCstyleArraySize() : 1;
    size = sc.getObjectSize() * n;
    break;
  }
  case 28:
    size = m_layoutOut.m_bytesInPointer * (member.getCstyleArraySize() ? member.getCstyleArraySize() : 1) * 2;
    break;
  default:
  {
    char buf[512];
    hkErrStream ostr(buf, sizeof(buf));
    ostr << "Unknown class member type found!";
    g_hkErrorInstance->message(3, 0x5ef4e5a4, buf, ".\\copier\\hkObjectCopier.cpp", 0xa9);
  }
  }
  hkLocalArray<char> zeros(size);
  zeros.setSize(size, 0);
  oa.writeRaw(zeros.begin(), size);
}
