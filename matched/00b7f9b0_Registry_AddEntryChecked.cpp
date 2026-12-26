// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Adds a font (name, file, fallback) to the font list in place of one with the same name; it can become the usual font. Names with ";" and files that do not fit are refused.
// NAME: XuiRegisterTypeface
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
struct Info {
  const wchar_t* name;      // +0x00
  const wchar_t* base;      // +0x04
  const wchar_t* ext;       // +0x08
  int pad_c;                // +0x0c
  const wchar_t* extra;     // +0x10
};
struct Rec;
struct Table {
  int GetByIndexLookup(const wchar_t* key);
  int Append(const wchar_t* s, Rec** r);
};
struct CritSec { int v[6]; };
extern CritSec g_lock;
extern wchar_t* g_current;
extern Table g_table;
int __stdcall w_wcsstr(const wchar_t* s);
long __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* src);
long __stdcall Ui_UnregisterCallbackEntry(const wchar_t* name);
long __stdcall Obj_CreateAndCopy20(const Info* src, Rec** out);
void __stdcall Obj_FreeFieldsAndSelf(Rec* r);

struct Lock {
  CritSec* cs;
  Lock(CritSec* c) : cs(c) { EnterCriticalSection((_RTL_CRITICAL_SECTION*)cs); }
  ~Lock() { LeaveCriticalSection((_RTL_CRITICAL_SECTION*)cs); }
};

// FUNCTION: 00b7f9b0
long __stdcall Registry_AddEntryChecked(Info* p, int setCurrent) {
  if (p == 0) return 0x80070057;
  if (p->name && wcschr(p->name, L';')) return 0x80070057;
  if (p->base && wcschr(p->base, L';')) return 0x80070057;
  if (p->extra && wcschr(p->extra, L';')) return 0x80070057;
  if (!w_wcsstr(p->base)) return 0x8030001f;
  if (p->ext && *p->ext && !w_wcsstr(p->ext)) return 0x8030001f;
  Lock lk(&g_lock);
  const wchar_t* n = p->name;
  if (g_table.GetByIndexLookup(n)) Ui_UnregisterCallbackEntry(n);
  Rec* r = 0;
  long hr = Obj_CreateAndCopy20(p, &r);
  if (hr < 0) return hr;
  if (!g_table.Append(p->name, &r)) {
    Obj_FreeFieldsAndSelf(r);
    return 0x8007000e;
  }
  if (setCurrent && WStr_AssignAlloc(&g_current, p->name) < 0) {
    Ui_UnregisterCallbackEntry(p->name);
    return 0x8007000e;
  }
  return 0;
}
