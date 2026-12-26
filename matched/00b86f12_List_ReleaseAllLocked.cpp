// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Gives all transports back and empties their list, guarded for several threads.
// NAME: XuiTransports_FreeAll
struct CS;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS*);

struct Item {
  virtual void v0();
  virtual void __stdcall Release();
};
struct Buffers {              // same class as 00b86ea2
  void* m_elems;              // +0x00
  Item** m_buf;               // +0x04
  int m_count;                // +0x08
  int m_cap;                  // +0x0c
  int Count() const { return m_count; }
  Item* Get(int i) const { return m_buf[i]; }
  void ReleaseAll();          // 0xb86ea2
};
extern CS g_cs;
extern Buffers* g_list;

// FUNCTION: 00b86f12
void List_ReleaseAllLocked() {
  EnterCriticalSection(&g_cs);
  for (int i = 0; i < g_list->Count(); i++)
    g_list->Get(i)->Release();
  g_list->ReleaseAll();
  LeaveCriticalSection(&g_cs);
}
