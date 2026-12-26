// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f66ca8 (the silence generator), destroys the lock at +0x04 and returns the object.
// Wwise::w_DeleteCriticalSection: scalar deleting destructor of the lock: DeleteCriticalSection; the class
// operator delete is a no-op (pool-managed), so only the dtor body remains.
struct CRITICAL_SECTION_ { int v[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION_* cs);
struct CAkLock {
  static void operator delete(void*) {}
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  CAkLock() {}
  virtual ~CAkLock() { DeleteCriticalSection(&m_cs); }
  CRITICAL_SECTION_ m_cs;                              // +0x04
};

// FUNCTION: 00a10c80 ??_GCAkLock@@UAEPAXI@Z
CAkLock* f() { return new (0) CAkLock; }
