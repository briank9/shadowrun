// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Draws a text in a rectangle with a font and style, under the lock of the fonts; the last argument is a line spacing or scale.
// NAME: XuiDrawTextScaled
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct TextLayout {
  char pad_0[0x10];
  int field_10;              // +0x10
  int LayoutDraw(int obj, int text, int len, unsigned int flags,
                 int color, int* rect, float scale);   // 0xbaa3e6
};

struct TextObj {
  char pad_0[0xc0];
  TextLayout* layout;        // +0xc0
};

extern int g_cs_1988bb8;
extern unsigned int g_defaultAlign_1165f08;
int __stdcall Identity_ReturnFirstArg(int a);   // 0xba42e7
int FUN_00ba42d8();                             // 0xba42d8

// FUNCTION: 00baab0f
int __stdcall Text_LayoutDrawLocked(int h, int text, int len, unsigned int flags,
                                    int color, float* box, float scale)
{
  TextObj* o = (TextObj*)Identity_ReturnFirstArg(h);
  int rect[4];
  if (o && box) {
    if (!text) return 0;
    rect[0] = (int)box[0];
    rect[1] = (int)box[1];
    rect[2] = (int)box[2];
    rect[3] = (int)box[3];
    TextLayout* l = o->layout;
    if (l) {
      EnterCriticalSection(&g_cs_1988bb8);
      l->field_10 = FUN_00ba42d8();
      if ((flags & 0x3f0000) == 0) flags |= g_defaultAlign_1165f08;
      int r = l->LayoutDraw((int)o, text, len, flags, color, rect, scale);
      LeaveCriticalSection(&g_cs_1988bb8);
      return r;
    }
  }
  return 0x80070057;
}
