// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Removes all visuals whose name begins with a prefix, or all of them, and their skin entry.
// NAME: XuiFreeVisuals
struct CRITICAL_SECTION_ { int v[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);
extern "C" int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)

long __stdcall Obj_DecRefAndFree(int p);
void __stdcall Resource_Unload(const wchar_t* name);
void __stdcall Resource_Notify(int a, const wchar_t* name);

struct Str {
  wchar_t* p;
  int cap;
  int len;
  const wchar_t* Get() const { return p; }
};

struct V8 { int obj, extra; };

struct StrVec {
  Str* items;   // +0
  V8* vals;     // +4
  int count;    // +8
  int cap;      // +c
  void ReleaseAll();
};

struct NameList {
  Str* data;
  int count;
  int cap;
  NameList() : data(0), count(0), cap(0) {}
  ~NameList() { Clear(); }
  int Add(const wchar_t* s);
  void Clear();
};

extern CRITICAL_SECTION_ g_registryLock;
extern StrVec g_registry;

struct Lock {
    CRITICAL_SECTION_* cs;
    Lock(CRITICAL_SECTION_* c) : cs(c) { EnterCriticalSection(cs); }
    ~Lock() { LeaveCriticalSection(cs); }
};

// FUNCTION: 00b85097
void __stdcall Resource_UnloadByName(const wchar_t* name)
{
    EnterCriticalSection(&g_registryLock);
    if (name == 0) {
        for (int i = 0; i < g_registry.count; i++) {
            V8* v = &g_registry.vals[i];
            Obj_DecRefAndFree(v->obj);
            if (v->extra) Obj_DecRefAndFree(v->extra);
        }
        g_registry.ReleaseAll();
    } else {
        NameList list;
        int len = wcslen(name);
        for (int i = 0; i < g_registry.count; i++) {
            Str* e = &g_registry.items[i];
            if (e->len != 0 && wcsncmp(name, e->Get(), len) == 0)
                list.Add(e->p);
        }
        int n = list.count;
        if (n > 0) {
            Str* p = list.data;
            do { Resource_Unload(p->p); p++; } while (--n);
        }
        Resource_Notify(0, name);
    }
    LeaveCriticalSection(&g_registryLock);
}
