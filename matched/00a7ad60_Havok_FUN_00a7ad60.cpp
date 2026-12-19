// STATUS: PARTIAL
// Havok_FUN_00a7ad60 (00a7ad60)
inline void* operator new(unsigned int, void* p) throw() { return p; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkReferencedObject {
  virtual ~hkReferencedObject() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct Obj : public hkReferencedObject {
  void* m_8;
  unsigned short m_c;
  unsigned short m_e;
  unsigned short m_10;
  Obj(void* p) {
    m_memSizeAndFlags = 0x14;
    m_referenceCount = 1;
    m_8 = p;
    unsigned short v = 0xffff;
    m_c = v;
    m_e = v;
    m_10 = v;
  }
};
// FUNCTION: 00a7ad60 _Havok_FUN_00a7ad60
extern "C" Obj* __cdecl Havok_FUN_00a7ad60(int a1, int a2, int a3, void* a4) {
  Obj* o = (Obj*)hkThreadMemory::getInstance().allocateChunk(0x14, 0x1d);
  __assume(o != 0);
  return new (o) Obj(a4);
}
