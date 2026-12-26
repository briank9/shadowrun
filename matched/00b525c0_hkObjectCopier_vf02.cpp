// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Copies an object and all data that hangs on it to a file in another layout.
// NAME: hkObjectCopier_copyObject
// hkObjectCopier::copyObject; padUp (0xb513a0) is a static helper with pad in eax, so its body is in this file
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
struct hkStreamWriter {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int write(const void* buf, int nbytes);      // +0xc
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual int tell();                                  // +0x1c
};

static __declspec(noinline) void padUp(hkStreamWriter* w, int pad)
{
  int o = w->tell();
  hkLocalArray<char> buf(pad);
  buf.setSize(pad, 0);
  int extra = o & (pad - 1);
  if (extra) w->write(buf.m_data, pad - extra);
}

struct hkClass;
struct hkRelocationInfo;
struct hkBool { char m_bool; hkBool() {} operator bool() const { return m_bool != 0; } };
struct hkOArchive {
  void* m_vtbl; unsigned short m_memSizeAndFlags, m_referenceCount; hkStreamWriter* m_writer; hkBool m_byteSwap;
  hkOArchive(hkStreamWriter* sb, bool byteswap);       // 0xa50d20
  ~hkOArchive();                                       // 0xa50d90
  hkBool isOk() const;                                 // 0xa50cb0
};
struct hkObjectCopier {
  char pad_0[0x14];
  bool m_byteSwap;                                     // +0x14
  int saveBody(const void* dataIn, const hkClass& klassIn, hkOArchive& dataOut, const hkClass& klassOut);   // 0xb517a0
  void saveExtras(const void* dataIn, const hkClass& klassIn, hkOArchive& dataOut, const hkClass& klassOut,
                  int classStart, hkRelocationInfo& fixups, int level);                                     // 0xb51c90
  int copyObject(const void* dataIn, const hkClass& klassIn, hkStreamWriter* dataOut, const hkClass& klassOut, hkRelocationInfo& reloc);
};

// FUNCTION: 00b525c0
int hkObjectCopier::copyObject(const void* dataIn, const hkClass& klassIn, hkStreamWriter* dataOut, const hkClass& klassOut, hkRelocationInfo& reloc)
{
  hkOArchive oa(dataOut, m_byteSwap);
  int classStart = saveBody(dataIn, klassIn, oa, klassOut);
  padUp(dataOut, 16);
  saveExtras(dataIn, klassIn, oa, klassOut, classStart, reloc, 0);
  padUp(dataOut, 16);
  return oa.isOk() ? 0 : 1;
}
