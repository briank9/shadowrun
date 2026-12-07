// STATUS: MATCH
// Wwise::Sync_CallLocked: call the member at +0x18 under the object's own critical section (at +0).
struct CRITICAL_SECTION_ { int v[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
struct Table { void Add(void* item); };
struct Obj {
  CRITICAL_SECTION_ m_cs;                              // +0x00
  Table m_table;                                       // +0x18
  void Add(void* item);
};

// FUNCTION: 009c0830
void Obj::Add(void* item) {
  EnterCriticalSection(&m_cs);
  m_table.Add(item);
  LeaveCriticalSection(&m_cs);
}
