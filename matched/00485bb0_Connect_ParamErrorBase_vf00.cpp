// STATUS: MATCH
// DOES: [Debug] Removes an error report about wrong parameters and frees its memory when asked to.
// NAME: Connect::ParamErrorBase::DeletingDestructor
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

namespace Connect {
struct StrBuf {
  char* data;
  ~StrBuf() throw();
  static void* operator new[](unsigned size);
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Params {
  StrBuf* volatile data;
  ~Params() { StrBuf* p = data; delete[] p; }
};
struct ParamErrorBase {
  Params params;
  int field_08, field_0c;
  virtual ~ParamErrorBase() throw() {}
  static void* operator new(unsigned, void* p) { return p; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

// FUNCTION: 00485bb0 ??_GParamErrorBase@Connect@@UAEPAXI@Z
ParamErrorBase* ConstructError(void* p) { return new (p) ParamErrorBase; }
}
