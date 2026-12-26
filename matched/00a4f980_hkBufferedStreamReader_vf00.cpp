// STATUS: MATCH
// DOES: [Core] Destroys a buffered reader with its buffer and returns its memory if asked to.
// NAME: hkBufferedStreamReader_DeletingDestructor
// hkBufferedStreamReader::vf00 (00a4f980)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  virtual void vf00();
  virtual void vf04(void* p);
  void deallocateChunk(void* p, int size, int tag);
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
  static void operator delete(void* p) {
    hkReferencedObject* o = (hkReferencedObject*)p;
    hkThreadMemory::getInstance().deallocateChunk(o, o->m_memSizeAndFlags, 0x18);
  }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkBufferedStreamReader : public hkReferencedObject {
public:
  virtual ~hkBufferedStreamReader() throw() {
    m_8->removeReference();
    void* p = m_c;
    hkThreadMemory::getInstance().vf04(p);
  }
  hkReferencedObject* m_8;
  void* m_c;
};
// FUNCTION: 00a4f980 ??_GhkBufferedStreamReader@@UAEPAXI@Z
hkBufferedStreamReader* make() { return new hkBufferedStreamReader(); }
