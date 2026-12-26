// STATUS: MATCH
// DOES: [Audio] Takes the lock in the object, calls Wwise_Registry_RemoveById (009a7fb0) on the part at +0x18 of the object with the argument and releases the lock in the object.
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

// FUNCTION: 009aa860
void Obj::Add(void* item) {
  EnterCriticalSection(&m_cs);
  m_table.Add(item);
  LeaveCriticalSection(&m_cs);
}
