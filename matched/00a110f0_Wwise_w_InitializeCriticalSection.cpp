// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f65c28, prepares the lock at +0x04 of the object, sets the vtable 00f66ca8 (the silence generator) and returns the object.
// Wwise::w_InitializeCriticalSection: lock constructor: base ctor initialises the critical section, then the
// derived vptr; returns this.
struct CRITICAL_SECTION_ { int v[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION_* cs);
struct CAkLockBase {
  CAkLockBase() { InitializeCriticalSection(&m_cs); }
  virtual ~CAkLockBase();
  CRITICAL_SECTION_ m_cs;                              // +0x04
};
struct CAkLock : CAkLockBase {
  CAkLock();
  virtual ~CAkLock();
};

// FUNCTION: 00a110f0
CAkLock::CAkLock() {}
