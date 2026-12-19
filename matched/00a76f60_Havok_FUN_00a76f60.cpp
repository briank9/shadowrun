// STATUS: PARTIAL
// Havok_FUN_00a76f60 (00a76f60)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
extern "C" void __cdecl f_af9020(void* dst, void* src);
struct hkThreadMemory {
  void* allocateChunk(int size, int tag);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct Obj : public hkReferencedObject {
  int m_8;
  int m_c[4];
  int m_1c;
  int m_20;
  int m_24;
  int m_28;
  static void* operator new(unsigned int sz) {
    return hkThreadMemory::getInstance().allocateChunk((int)sz, 0x1d);
  }
  Obj(int* a, int b, int c) {
    m_8 = c;
    m_memSizeAndFlags = 0x2c;
    m_referenceCount = 1;
    m_1c = -1;
    m_20 = -1;
    m_24 = -1;
    m_28 = -1;
    f_af9020((char*)(*a) + 0x20, m_c);
  }
};
// FUNCTION: 00a76f60 ?createObj@@YAPAUObj@@PAHHH@Z
Obj* createObj(int* a, int b, int c) { return new Obj(a, b, c); }
