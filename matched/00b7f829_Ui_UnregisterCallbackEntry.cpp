// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Removes a font from the font list by its name; when it was the first, the next one becomes the usual font.
// NAME: XuiUnregisterTypeface
// Ui_UnregisterCallbackEntry: under the global lock, remove the entry named `name` from the global table; when it was
// the first entry, the current name becomes the next entry's name (or is freed when it was the last).
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
struct Rec { wchar_t* name; };
struct Table {
  int pad_0;
  Rec** m_entries;                                     // +0x04
  int m_count;                                         // +0x08
  int Find(const wchar_t* key);
  void RemoveAt(int i);
};
struct CritSec { int v[6]; };
extern CritSec g_lock;
extern wchar_t* g_current;
extern Table g_table;
long __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* src);
void __stdcall Release(void* p);
void __stdcall Obj_FreeFieldsAndSelf(Rec* r);

// FUNCTION: 00b7f829
long __stdcall Ui_UnregisterCallbackEntry(const wchar_t* name) {
  if (name == 0) return 0x80070057;
  EnterCriticalSection((_RTL_CRITICAL_SECTION*)&g_lock);
  int i = g_table.Find(name);
  if (i > -1) {
    if (i == 0) {
      if (g_table.m_count > 1) {
        WStr_AssignAlloc(&g_current, g_table.m_entries[1]->name);
      } else {
        Release(g_current);
        g_current = 0;
      }
    }
    Obj_FreeFieldsAndSelf(g_table.m_entries[i]);
    g_table.RemoveAt(i);
  }
  LeaveCriticalSection((_RTL_CRITICAL_SECTION*)&g_lock);
  return 0;
}
