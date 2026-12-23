// STATUS: MATCH
// NAME: hkObjectCopier::saveExtras
// NAME: Havok::FUN_00b51c90
// DOES: [Physics] Writes the out-of-line parts of a copied object (strings, pointers, arrays, variants) and records their fixups.
// FLAGS: /O2 /Gy /GS-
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
void hkArrayUtil_reserveMore(void* arr, int elemSize);          // 0xa4dc60
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  T& expandOne() {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    return m_data[m_size++];
  }
  void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size] = t;
    m_size++;
  }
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

// 0xb513a0
static __declspec(noinline) void padUp(hkStreamWriter* w, int pad)
{
  int o = w->tell();
  hkLocalArray<char> buf(pad);
  buf.setSize(pad, 0);
  int extra = o & (pad - 1);
  if (extra) w->write(buf.m_data, pad - extra);
}


struct hkClass;
struct hkClassMember {
  enum Type { TYPE_VOID = 0, TYPE_BOOL, TYPE_CHAR, TYPE_INT8, TYPE_UINT8, TYPE_INT16, TYPE_UINT16, TYPE_INT32, TYPE_UINT32,
    TYPE_INT64, TYPE_UINT64, TYPE_REAL, TYPE_VECTOR4, TYPE_QUATERNION, TYPE_MATRIX3, TYPE_ROTATION, TYPE_QSTRANSFORM,
    TYPE_MATRIX4, TYPE_TRANSFORM, TYPE_ZERO, TYPE_POINTER, TYPE_FUNCTIONPOINTER, TYPE_ARRAY, TYPE_INPLACEARRAY, TYPE_ENUM,
    TYPE_STRUCT, TYPE_SIMPLEARRAY, TYPE_HOMOGENEOUSARRAY, TYPE_VARIANT, TYPE_CSTRING, TYPE_ULONG };
  const char* m_name;
  const hkClass* m_class;
  const void* m_enum;
  unsigned char m_type;                                // +0x0c
  unsigned char m_subtype;                             // +0x0d
  short m_cArraySize;                                  // +0x0e
  unsigned short m_flags;                              // +0x10
  unsigned short m_offset;                             // +0x12
  const char* getName() const { return m_name; }
  Type getType() const { return (Type)m_type; }
  Type getSubType() const { return (Type)m_subtype; }
  int getOffset() const { return m_offset; }
  const hkClass& getStructClass() const;               // 0xa50040
  int getCstyleArraySize() const;                      // matched/00b51170
  int getArrayMemberSize() const;                      // 0xa502a0
};
struct hkClass {
  const char* getName() const;                         // 0xa4c2c0
  int getNumMembers() const;                           // 0xa4c480
  const hkClassMember& getMember(int i) const;         // 0xa4c4a0
  const hkClassMember* getMemberByName(const char* name) const;   // 0xa4c520
  int getObjectSize() const;                           // 0xa4c5a0
};
extern const hkClass hkClassClass;                     // 0x195b854
struct hkVariant { void* m_object; const hkClass* m_class; };
struct hkOArchive {
  void writeArrayGeneric(const void* array, int elemSize, int nelem);   // 0xa50ad0
  int writeRaw(const void* buf, int nbytes);           // 0xa50c80
  hkStreamWriter* getStreamWriter();                   // 0xa50cd0
};
struct hkRelocationInfo {
  struct Local { int m_fromOffset; int m_toOffset; Local(int f, int t) : m_fromOffset(f), m_toOffset(t) {} };
  struct Global { int m_fromOffset; void* m_toAddress; const hkClass* m_toClass; };
  struct Finish { int m_fromOffset; const char* m_className; Finish(int f, const char* n) : m_fromOffset(f), m_className(n) {} };
  hkArray<Local> m_local;                              // +0x00
  hkArray<Global> m_global;                            // +0x0c
  hkArray<Finish> m_finish;                            // +0x18
  void addLocal(int fromOffset, int toOffset);         // 0xb4be30
  void addGlobal(int fromOffset, const void* toAddress, const hkClass* klass);   // 0xb52800
  void addFinish(int fromOffset, const char* name) { m_finish.pushBack(Finish(fromOffset, name)); }
};
struct hkErrStream {
  char pad[0xc];
  hkErrStream(char* buf, int size);                    // 0xa4aa60
  ~hkErrStream();                                      // 0xa4a860
  void operator<<(const char* msg);                    // 0xa4a3f0
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual void message(int type, unsigned int id, const char* text, const char* file, int line);   // +0x08
};
extern hkError* g_hkError;                             // 0x195b8f4
int hkString_strLen(const char* s);

static __declspec(noinline) int getNumElements(const hkClassMember& m)   // 0xb51170
{
  if (m.getCstyleArraySize() != 0) return m.getCstyleArraySize();
  return 1;
}

static __declspec(noinline) void WritePlainArray(hkOArchive& oa, int type, int elemSize, int count, const void* data)   // 0xb511d0
{
  switch (type) {
    case 12: case 13: case 14: case 15: case 16: case 17: case 18:
      count *= (unsigned)elemSize >> 2; elemSize = 4;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
      oa.writeArrayGeneric(data, elemSize, count);
      return;
    case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 30: ;
    default: {
      char buf[0x200]; hkErrStream err(buf, 0x200);
      err << "Unknown class member found during write of plain data array.";
      g_hkError->message(3, 0x747e1e03, buf, ".\\copier\\hkObjectCopier.cpp", 0xfb);
    }
  }
}

static __declspec(noinline) int saveString(const char* name, hkOArchive& oa, hkRelocationInfo& fixups, int from)   // 0xb512a0
{
  int offset = oa.getStreamWriter()->tell();
  fixups.m_local.pushBack(hkRelocationInfo::Local(from, offset));
  oa.writeRaw(name, hkString_strLen(name) + 1);
  return 0;
}

struct Ptr64 { void* p; int hi; };

// 0xb51300
static __declspec(noinline) void writePointers(hkOArchive& oa, int ptrSize, void* const* ptrs, int n) {
  if (ptrSize == 4) {
    oa.writeArrayGeneric(ptrs, 4, n);
    return;
  }
  Ptr64* tmp = (Ptr64*)hkThreadMemory::getInstance().allocateStack(n * sizeof(Ptr64));
  for (int i = 0; i < n; ++i) {
    tmp[i].p = ptrs[i];
    tmp[i].hi = 0;
  }
  oa.writeArrayGeneric(tmp, ptrSize, n);
  hkThreadMemory::getInstance().deallocateStack(tmp);
}


template <typename T> inline T min2(T a, T b) { return a < b ? a : b; }
struct Layout { unsigned char m_bytesInPointer, m_littleEndian, m_reusePadding, m_emptyBase; };
struct DummyArray { void* m_data; int m_size; int m_capacityAndFlags; };
struct DummyHomogeneousArray { const hkClass* m_class; void* m_data; int m_size; int m_capacityAndFlags; };

class hkObjectCopier {
public:
  virtual ~hkObjectCopier();
  short m_memSizeAndFlags, m_referenceCount;
  Layout m_layoutIn;                                   // +0x08
  Layout m_layoutOut;                                  // +0x0c
  int saveBody(const void* dataIn, const hkClass& klassIn, hkOArchive& dataOut, const hkClass& klassOut);   // 0xb517a0
  void saveExtras(const void* dataIn, const hkClass& klassIn, hkOArchive& dataOut, const hkClass& klassOut,
                  int classStart, hkRelocationInfo& fixups, int level);
};

// FUNCTION: 00b51c90
void hkObjectCopier::saveExtras(const void* dataIn, const hkClass& klassIn, hkOArchive& oa, const hkClass& klassOut,
                                int classStart, hkRelocationInfo& fixups, int level)
{
  if (level == 0)
    fixups.addFinish(classStart, klassOut.getName());
  ++level;

  for (int memberIndex = 0; memberIndex < klassOut.getNumMembers(); ++memberIndex) {
    const hkClassMember& memberOut = klassOut.getMember(memberIndex);
    const hkClassMember* memberInPtr = klassIn.getMemberByName(memberOut.getName());
    if (memberInPtr == 0) continue;
    const hkClassMember& memberIn = *memberInPtr;
    const char* data = (const char*)dataIn + memberIn.getOffset();
    if (memberIn.getType() != memberOut.getType() || memberIn.getSubType() != memberOut.getSubType()) continue;

    switch (memberOut.getType()) {
      case hkClassMember::TYPE_BOOL: case hkClassMember::TYPE_CHAR: case hkClassMember::TYPE_INT8:
      case hkClassMember::TYPE_UINT8: case hkClassMember::TYPE_INT16: case hkClassMember::TYPE_UINT16:
      case hkClassMember::TYPE_INT32: case hkClassMember::TYPE_UINT32: case hkClassMember::TYPE_INT64:
      case hkClassMember::TYPE_UINT64: case hkClassMember::TYPE_REAL: case hkClassMember::TYPE_VECTOR4:
      case hkClassMember::TYPE_QUATERNION: case hkClassMember::TYPE_MATRIX3: case hkClassMember::TYPE_ROTATION:
      case hkClassMember::TYPE_QSTRANSFORM: case hkClassMember::TYPE_MATRIX4: case hkClassMember::TYPE_TRANSFORM:
      case hkClassMember::TYPE_ZERO: case hkClassMember::TYPE_FUNCTIONPOINTER: case hkClassMember::TYPE_ENUM:
      case hkClassMember::TYPE_ULONG:
        break;
      case hkClassMember::TYPE_CSTRING: {
        const char* s = *(const char* const*)data;
        if (s) saveString(s, oa, fixups, classStart + memberOut.getOffset());
        break;
      }
      case hkClassMember::TYPE_POINTER: {
        int n = min2(getNumElements(memberIn), getNumElements(memberOut));
        for (int j = 0; j < n; ++j) {
          const void* p = *(const void* const*)(data + j * m_layoutIn.m_bytesInPointer);
          if (p) {
            int offset = memberOut.getOffset() + j * m_layoutOut.m_bytesInPointer;
            if (memberOut.getSubType() == hkClassMember::TYPE_CHAR)
              saveString((const char*)p, oa, fixups, classStart + offset);
            else {
              const hkClass* k = memberIn.getSubType() == hkClassMember::TYPE_STRUCT ? &memberOut.getStructClass() : 0;
              fixups.addGlobal(classStart + offset, p, k);
            }
          }
        }
        break;
      }
      case hkClassMember::TYPE_ARRAY: case hkClassMember::TYPE_INPLACEARRAY: case hkClassMember::TYPE_SIMPLEARRAY: {
        const DummyArray& arr = *(const DummyArray*)data;
        if (arr.m_size == 0) break;
        if (memberOut.getSubType() == hkClassMember::TYPE_POINTER) {
          fixups.addLocal(classStart + memberOut.getOffset(), oa.getStreamWriter()->tell());
          int zero[2] = { 0, 0 };
          for (int j = 0; j < arr.m_size; ++j) {
            const hkClass* k = &memberIn.getStructClass();
            fixups.addGlobal(oa.getStreamWriter()->tell(), ((void**)arr.m_data)[j], k);
            oa.writeRaw(zero, m_layoutOut.m_bytesInPointer);
          }
        } else if (memberOut.getSubType() == hkClassMember::TYPE_CSTRING) {
          fixups.addLocal(classStart + memberOut.getOffset(), oa.getStreamWriter()->tell());
          int zero[2] = { 0, 0 };
          int start = oa.getStreamWriter()->tell();
          for (int j = 0; j < arr.m_size; ++j)
            oa.writeRaw(zero, m_layoutOut.m_bytesInPointer);
          for (int j = 0; j < arr.m_size; ++j) {
            if (((const char**)arr.m_data)[j])
              saveString(((const char**)arr.m_data)[j], oa, fixups, start + j * m_layoutOut.m_bytesInPointer);
          }
        } else if (memberOut.getSubType() == hkClassMember::TYPE_STRUCT) {
          int start = oa.getStreamWriter()->tell();
          fixups.addLocal(classStart + memberOut.getOffset(), start);
          const hkClass& kin = memberIn.getStructClass();
          const hkClass& kout = memberOut.getStructClass();
          const char* base = (const char*)arr.m_data;
          for (int j = 0; j < arr.m_size; ++j)
            saveBody(base + j * kin.getObjectSize(), kin, oa, kout);
          for (int j = 0; j < arr.m_size; ++j)
            saveExtras(base + j * kin.getObjectSize(), kin, oa, kout, start + j * kout.getObjectSize(), fixups, level);
        } else if (memberOut.getSubType() == hkClassMember::TYPE_VARIANT) {
          int start = oa.getStreamWriter()->tell();
          fixups.addLocal(classStart + memberOut.getOffset(), start);
          for (int j = 0; j < arr.m_size; ++j) {
            int zero[4] = { 0, 0, 0, 0 };
            oa.writeArrayGeneric(zero, m_layoutOut.m_bytesInPointer, 2);
          }
          for (int j = 0; j < arr.m_size; ++j) {
            int off = 2 * j * m_layoutOut.m_bytesInPointer;
            fixups.addGlobal(start + off, ((const hkVariant*)arr.m_data)[j].m_object, ((const hkVariant*)arr.m_data)[j].m_class);
            fixups.addGlobal(start + off + m_layoutOut.m_bytesInPointer, ((const hkVariant*)arr.m_data)[j].m_class, &hkClassClass);
          }
        } else {
          fixups.addLocal(classStart + memberOut.getOffset(), oa.getStreamWriter()->tell());
          if (memberOut.getSubType() == hkClassMember::TYPE_ULONG)
            writePointers(oa, m_layoutOut.m_bytesInPointer, (void* const*)arr.m_data, arr.m_size);
          else
            WritePlainArray(oa, memberOut.getSubType(), memberOut.getArrayMemberSize(), arr.m_size, arr.m_data);
        }
        break;
      }
      case hkClassMember::TYPE_HOMOGENEOUSARRAY: {
        const DummyHomogeneousArray& arr = *(const DummyHomogeneousArray*)data;
        const hkClass* k = arr.m_class;
        if (k) {
          fixups.addGlobal(classStart + memberOut.getOffset(), k, &hkClassClass);
          int start = oa.getStreamWriter()->tell();
          fixups.addLocal(classStart + memberOut.getOffset() + m_layoutOut.m_bytesInPointer, start);
          const char* base = (const char*)arr.m_data;
          for (int j = 0; j < arr.m_size; ++j)
            saveBody(base + j * k->getObjectSize(), *k, oa, *k);
          for (int j = 0; j < arr.m_size; ++j)
            saveExtras(base + j * k->getObjectSize(), *k, oa, *k, start + j * k->getObjectSize(), fixups, level);
        }
        break;
      }
      case hkClassMember::TYPE_STRUCT: {
        const hkClass& kin = memberIn.getStructClass();
        const hkClass& kout = memberOut.getStructClass();
        int start = classStart + memberOut.getOffset();
        int nIn = getNumElements(memberIn);
        int nOut = getNumElements(memberOut);
        int n = min2(nIn, nOut);
        for (int j = 0; j < n; ++j) {
          const char* p = data + j * kin.getObjectSize();
          saveExtras(p, kin, oa, kout, start + j * kout.getObjectSize(), fixups, level);
        }
        break;
      }
      case hkClassMember::TYPE_VARIANT: {
        int nIn = getNumElements(memberIn);
        int nOut = getNumElements(memberOut);
        int n = min2(nIn, nOut);
        for (int j = 0; j < n; ++j) {
          const void* obj = *(const void* const*)(data + 2 * j * m_layoutIn.m_bytesInPointer);
          const hkClass* k = *(const hkClass* const*)(data + (2 * j + 1) * m_layoutIn.m_bytesInPointer);
          if (obj) fixups.addGlobal(classStart + memberOut.getOffset() + 2 * j * m_layoutOut.m_bytesInPointer, obj, k);
          if (k) fixups.addGlobal(classStart + memberOut.getOffset() + (2 * j + 1) * m_layoutOut.m_bytesInPointer, k, &hkClassClass);
        }
        break;
      }
      default: {
        char buf[0x200]; hkErrStream err(buf, 0x200);
        err << "Unknown class member found during write of data.";
        g_hkError->message(3, 0x641e3e05, buf, ".\\copier\\hkObjectCopier.cpp", 0x306);
      }
    }
    padUp(oa.getStreamWriter(), 16);
  }
}
