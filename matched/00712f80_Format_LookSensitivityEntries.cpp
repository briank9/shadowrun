// STATUS: MATCH
// DOES: [Debug] Writes a list of the control profiles as text, each with its name, look and sensitivity setting.
// NAME: ControlProfiles_FormatList
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
extern "C" __declspec(dllimport) int wcscpy_s(wchar_t* d, unsigned n, const wchar_t* s);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  wchar_t* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
bool IntToWString(WS* b, int v);                         // 0x488ab0
__declspec(noalias) void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);   // 0x412400

struct Profile {
  int Id(){return id;} int Look(){return look;} int Sens(){return sens;} wchar_t* Name(){return name;}
  char pad_0[0x14];
  wchar_t* name;           // +0x14
  int id;                  // +0x18
  char pad_1c[0x20];
  int look;                // +0x3c
  int f40;
  int sens;                // +0x44
};
struct List { char pad_0[0xc]; Profile** items; int count; };
extern List* g_list;
struct Entry { wchar_t text[0x104]; int pad[0x84]; };

// FUNCTION: 00712f80
void Format_LookSensitivityEntries(Entry* out, int* count) {
  *count = 0;
  List* l = g_list;
  if (l != 0) {
    int n = l->count;
    for (int i = 0; i < n; ++i) {
      Profile* p = l->items[i];
      WS a;
      IntToWString(&a, p->Id());
      WS b;
      IntToWString(&b, p->Look());
      WS c;
      IntToWString(&c, p->Sens());
      WS str;
      FormatWideStringAlloc(&str, L"%s (look=%s)(sensitivity=%s)", p->Name(), a.s, b.s, c.s);
      wcscpy_s(out[(*count)++].text, 0x104, (wchar_t*)str.s);
    }
  }
}
