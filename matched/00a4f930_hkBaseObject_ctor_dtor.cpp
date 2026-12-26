// STATUS: MATCH
// DOES: [Core] Destroys a buffered reader: releases the stream behind it and frees the buffer.
// NAME: hkBufferedStreamReader_dtor
// hkBaseObject::ctor_dtor (00a4f930)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  virtual void vf00();
  virtual void vf04(void* p);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() throw() {}
  void removeReference() {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0) delete this;
    }
  }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkObj : public hkReferencedObject {
public:
  virtual ~hkObj() throw() {
    m_8->removeReference();
    void* p = m_c;
    hkThreadMemory::getInstance().vf04(p);
  }
  hkReferencedObject* m_8;
  void* m_c;
};
// FUNCTION: 00a4f930 ??1hkObj@@UAE@XZ
void f(hkObj* o) { o->hkObj::~hkObj(); }
