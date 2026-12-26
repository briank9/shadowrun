// STATUS: MATCH (family_3: FindMatch result copied through a join `tmp = f ? f : f` - join temps are allocated outside the scratch round robin)
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Hands out a font for a typeface name (or the usual one), size and style: a loaded one or a new one.
// NAME: XuiCreateFont
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Font {
  char pad_0[0x10];
  int m_stamp;   // +0x10
};

struct FontFamily {
  void* m_0;
  void* m_4;
};

FontFamily* __stdcall Family_Find(const wchar_t* name);
FontFamily* __cdecl Family_Default();
Font* __stdcall Family_FindMatch(FontFamily* fam, float size, unsigned style);
long __stdcall Family_Create(FontFamily* fam, float size, unsigned style, Font** out);
int __cdecl Font_NextStamp();

extern char g_fontClamp;
extern char g_fontCs[0x18];

// FUNCTION: 00ba9c1f
long __stdcall Audio_AcquireVoiceSlot(const wchar_t* name, float size, unsigned style, int unused, Font** out)
{
  if (out == 0 || size < 1.0f)
    return 0x80070057;
  style &= 0xe;
  FontFamily* fam;
  if (name != 0 && *name != 0)
    fam = Family_Find(name);
  else
    fam = Family_Default();
  if (fam == 0 || fam->m_4 == 0 || fam->m_0 == 0)
    return 0x8000ffff;
  if (g_fontClamp) {
    *out = 0;
    if (size > 150.0f)
      size = 150.0f;
  } else {
    *out = 0;
    size = 0.0f;
  }
  EnterCriticalSection(g_fontCs);
  Font* f = Family_FindMatch(fam, size, style);
  Font* tmp = f ? f : f;
  f = tmp;
  if (f == 0) {
    long hr = Family_Create(fam, size, style, &tmp);
    if (hr < 0) {
      LeaveCriticalSection(g_fontCs);
      return hr;
    }
    f = tmp;
  }
  f->m_stamp = Font_NextStamp();
  LeaveCriticalSection(g_fontCs);
  *out = f;
  return 0;
}
