// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Checks its arguments and hands out where the lines of a text start in a rectangle; the work is done by the locked function behind it.
// NAME: XuiGetTextLineStarts
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct TextLayout {
  char pad_0[0x10];
  int field_10;              // +0x10
  int SplitRange(int text, int len, unsigned int flags, int p5, bool b,
                 int* rect, int* out, int p9);   // 0xbaac56
};

extern int g_cs_1988bb8;
extern unsigned int g_defaultAlign_1165f08;
int FUN_00ba42d8();                             // 0xba42d8

static __forceinline int Impl(TextLayout* const& l, const int& text, const int& len, unsigned int& flags, const int& p5, const int& p6, float* const& box, int* const& out, const int& p9)
{
  if (!l) return 0x80070057;
  if (!text) return 0;
  EnterCriticalSection(&g_cs_1988bb8);
  l->field_10 = FUN_00ba42d8();
  int rect[4];
  rect[0] = (int)box[0];
  rect[1] = (int)box[1];
  rect[2] = (int)box[2];
  rect[3] = (int)box[3];
  if ((flags & 0x3f0000) == 0) flags |= g_defaultAlign_1165f08;
  int r = l->SplitRange(text, len, flags, p5, p6 == 0, rect, out, p9);
  LeaveCriticalSection(&g_cs_1988bb8);
  return r;
}

// FUNCTION: 00baaeb2
int __stdcall Obj_CreateLockedInstance(TextLayout* l, int text, int len, unsigned int flags, int p5, int p6, float* box, int* out, int p9)
{
  if (!out) return 0x80070057;
  *out = 0;
  if (!box) return 0x80070057;
  if (len < -1) return 0x80070057;
  return Impl(l, text, len, flags, p5, p6, box, out, p9);
}
