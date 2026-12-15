// STATUS: 99.8% POD case: reg-arg moves ecx/edx in swapped order; _ReadWriteBarrier needed to load the type early into esi (without it 83.4%)
// FLAGS: /O2 /Gy /GS-
// Havok hkObjectCopier.cpp: hkObjectCopier::saveBody (copy one object from klassIn layout to klassOut layout).
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct hkStreamWriter {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void seek(int offset, int whence);       // +0x18
  virtual int tell();                              // +0x1c
};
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

struct hkClassEnum {
  int getNameOfValue(int val, const char** name) const;   // 0xa51180
  int getValueOfName(const char* name, int* val) const;   // 0xa511c0
};
struct hkClass;
struct hkClassMember {
  const char* m_name;
  const hkClass* m_class;
  const void* m_enum;
  unsigned char m_type;
  unsigned char m_subtype;
  short m_cArraySize;
  short m_flags;
  unsigned short m_offset;
  const char* getName() const { return m_name; }
  int getType() const { return m_type; }
  int getSubType() const { return m_subtype; }
  int getOffset() const { return m_offset; }
  int getSizeInBytes() const;                      // 0xa50080
  int getCstyleArraySize() const;                  // 0xa50060
  const hkClass& getStructClass() const;           // 0xa50040
  const hkClassEnum& getEnumClass() const;         // 0xa50050
  int getEnumValue(const void* memberAddress) const;  // 0xa502d0
};
struct hkClass {
  int getNumMembers() const;                       // 0xa4c480
  const hkClassMember& getMember(int i) const;     // 0xa4c4a0
  const hkClassMember* getMemberByName(const char* name) const;  // 0xa4c520
  int getObjectSize() const;                       // 0xa4c5a0
  int getDefault(int memberIndex, hkStreamWriter* writer) const; // 0xa4c5e0
};
struct hkOArchive {
  hkStreamWriter* getStreamWriter();               // 0xa50cd0
  void writeRaw(const void* buf, int nbytes);      // 0xa50c80
  void writeArrayGeneric(const void* buf, int elemSize, int nelem);  // 0xa50ad0
  void write8(int v);                              // 0xa50a80
  void write16(int v);                             // 0xa50dd0
  void write32(int v);                             // 0xa50e10
};
struct LayoutRules {
  unsigned char m_bytesInPointer;
  unsigned char m_littleEndian;
  unsigned char m_reusePaddingOptimization;
  unsigned char m_emptyBaseClassOptimization;
};
template<class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }

static __declspec(noinline) int getArraySize(const hkClassMember& member)
{
  if (member.getCstyleArraySize() != 0) return member.getCstyleArraySize();
  return 1;
}

static __declspec(noinline) void writePodArray(hkOArchive& oa, int type, int elemsize, int nelem, const void* data)
{
  switch (type) {
  case 12: case 13: case 14: case 15: case 16: case 17: case 18:
    nelem *= elemsize / sizeof(float);
    elemsize = sizeof(float);
    // fall through
  case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
    oa.writeArrayGeneric(data, elemsize, nelem);
    break;
  default:
  {
    char buf[512];
    hkErrStream ostr(buf, sizeof(buf));
    ostr << "Unknown class member found during write of plain data array.";
    g_hkErrorInstance->message(3, 0x747e1e03, buf, ".\\copier\\hkObjectCopier.cpp", 0xfb);
  }
  }
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  int pad_4[7];
  char* m_stackCurrent;                                // +0x20
  int pad_24;
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytes) {
    nbytes = (nbytes + 16) & ~15;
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
struct Ptr64 { void* p; int hi; };

static __declspec(noinline) void writePointers(hkOArchive& oa, int ptrSize, int n, void* const* ptrs)
{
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

struct hkObjectCopier {
  void* vptr;
  int m_memSizeAndFlags;
  LayoutRules m_layoutIn;
  LayoutRules m_layoutOut;                         // +0xc
  int m_flags;                                     // +0x10
  void writeZero(hkOArchive& oa, const hkClassMember& member);  // 0xb514d0
  int saveBody(const void* dataIn, const hkClass& klassIn, hkOArchive& dataOut, const hkClass& klassOut);
};

// FUNCTION: 00b517a0 ?saveBody@hkObjectCopier@@QAEHPBXABUhkClass@@AAUhkOArchive@@1@Z
int hkObjectCopier::saveBody(const void* dataIn, const hkClass& klassIn, hkOArchive& dataOut, const hkClass& klassOut)
{
  hkStreamWriter* writer = dataOut.getStreamWriter();
  int classStart = writer->tell();
  for (int memberIndex = 0; memberIndex < klassOut.getNumMembers(); ++memberIndex) {
    const hkClassMember& memOut = klassOut.getMember(memberIndex);
    writer->seek(classStart + memOut.getOffset(), 0);
    const hkClassMember* memInPtr = klassIn.getMemberByName(memOut.getName());
    if (memInPtr && memInPtr->getType() == memOut.getType() && memInPtr->getSubType() == memOut.getSubType()) {
      const hkClassMember& memIn = *memInPtr;
      const void* addrIn = static_cast<const char*>(dataIn) + memIn.getOffset();
      switch (memOut.getType()) {
      case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
      case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
      {
        int nIn = getArraySize(memIn);
        int nOut = getArraySize(memOut);
        int nelem = min2(nIn, nOut);
        int realsize = memOut.getSizeInBytes() / nOut;
        int t = memOut.getType();
        _ReadWriteBarrier();
        writePodArray(dataOut, t, realsize, nelem, addrIn);
        break;
      }
      case 30:
      {
        int nIn = getArraySize(memIn);
        int nelem = min2(nIn, getArraySize(memOut));
        writePointers(dataOut, m_layoutOut.m_bytesInPointer, nelem, static_cast<void* const*>(addrIn));
        break;
      }
      case 24:
      {
        int nIn = getArraySize(memIn);
        int nelem = min2(nIn, getArraySize(memOut));
        const hkClassEnum& enumIn = memIn.getEnumClass();
        const hkClassEnum& enumOut = memOut.getEnumClass();
        int realsize = memIn.getSizeInBytes() / nIn;
        for (int i = 0; i < nelem; ++i) {
          int valIn = memIn.getEnumValue(addrIn);
          const char* name;
          int valOut = 0;
          if (enumIn.getNameOfValue(valIn, &name) == 0)
            enumOut.getValueOfName(name, &valOut);
          switch (realsize) {
          case 1: dataOut.write8(valOut); break;
          case 2: dataOut.write16(valOut); break;
          case 4: dataOut.write32(valOut); break;
          }
          addrIn = static_cast<const char*>(addrIn) + realsize;
        }
        break;
      }
      case 19:
      {
        if ((m_flags & 1) == 0 || klassOut.getDefault(memberIndex, writer) != 0)
          writeZero(dataOut, memOut);
        break;
      }
      case 20: case 21: case 29:
      {
        int n = memOut.getCstyleArraySize() ? memOut.getCstyleArraySize() : 1;
        int zero[2] = { 0, 0 };
        for (int i = 0; i < n; ++i)
          dataOut.writeRaw(zero, m_layoutOut.m_bytesInPointer);
        break;
      }
      case 22: case 23: case 26: case 27:
      {
        int size;
        if (memOut.getType() == 27) {
          int zero[2] = { 0, 0 };
          dataOut.writeArrayGeneric(zero, m_layoutOut.m_bytesInPointer, 1);
          size = static_cast<const int*>(addrIn)[2];
        } else {
          size = static_cast<const int*>(addrIn)[1];
        }
        int zero[2] = { 0, 0 };
        dataOut.writeArrayGeneric(zero, m_layoutOut.m_bytesInPointer, 1);
        dataOut.write32(size);
        if (memOut.getType() == 22)
          dataOut.write32(size | 0xc0000000);
        break;
      }
      case 25:
      {
        const hkClass& structIn = memIn.getStructClass();
        const hkClass& structOut = memOut.getStructClass();
        int nelem = min2(getArraySize(memIn), getArraySize(memOut));
        for (int i = 0; i < nelem; ++i) {
          const void* p = static_cast<const char*>(addrIn) + structIn.getObjectSize() * i;
          saveBody(p, structIn, dataOut, structOut);
        }
        break;
      }
      case 28:
      {
        int zero[4] = { 0, 0, 0, 0 };
        int nelem = min2(getArraySize(memIn), getArraySize(memOut));
        for (int i = 0; i < nelem; ++i)
          dataOut.writeArrayGeneric(zero, m_layoutOut.m_bytesInPointer, 2);
        break;
      }
      default:
      {
        char buf[512];
        hkErrStream ostr(buf, sizeof(buf));
        ostr << "Unknown class member found during write of data.";
        g_hkErrorInstance->message(3, 0x641e3e03, buf, ".\\copier\\hkObjectCopier.cpp", 0x1bc);
      }
      }
    } else {
      klassOut.getDefault(memberIndex, writer);
    }
  }
  dataOut.getStreamWriter()->seek(classStart + klassOut.getObjectSize(), 0);
  return classStart;
}
