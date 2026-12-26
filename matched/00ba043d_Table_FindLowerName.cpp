// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Looks up a file inside a menu package by its name and fills in its size and place; error 0x80300013 when it is not there.
// NAME: XuiPackageTransport_GetInfo
// XUI: look up a name (lower-cased copy) in a string table and fill a 9-dword info struct.
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
typedef long HRESULT;
typedef wchar_t* LPWSTR;
HRESULT __stdcall Str_Dup(LPWSTR* out, const wchar_t* s);
HRESULT __stdcall Str_Lower(LPWSTR s);
void __stdcall Str_Free(LPWSTR s);

struct Entry { int a, b, c, d; };
struct StrTable { Entry* GetValueByKey(LPWSTR key); };

struct Info { int f[9]; };

struct Owner {
  char pad_0[0xc];
  StrTable* m_table;   // +0x0c
  HRESULT FindLowerName(const wchar_t* name, Info* info, int* out);
};

// FUNCTION: 00ba043d
HRESULT Owner::FindLowerName(const wchar_t* name, Info* info, int* out) {
  HRESULT hr;
  LPWSTR s = 0;
  if (name == 0 || *name == 0) {
    hr = 0x80300012;
  } else {
    hr = Str_Dup(&s, name);
    if (hr >= 0) {
      hr = Str_Lower(s);
      if (hr >= 0) {
        Entry* e = m_table->GetValueByKey(s);
        if (e == 0) {
          hr = 0x80300013;
        } else {
          memset(info, 0, sizeof(Info));
          info->f[6] = e->d;
          info->f[5] = e->c;
          info->f[8] = e->b;
          if (out) *out = e->a;
          hr = 0;
        }
      }
    }
  }
  Str_Free(s);
  return hr;
}
