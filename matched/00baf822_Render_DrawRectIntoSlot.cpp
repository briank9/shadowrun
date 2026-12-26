// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Paints a character in eight times the size on the bitmap and turns it into soft-edged pixels of a texture.
// NAME: XuiBuiltinFont_DrawGlyph
#include <string.h>

int __stdcall Copy_ReverseQuad(int* a, int* b);
int __stdcall Stub_ReturnZero_BB2F92(int* a);

struct Holder {
  int value;
  int* field;
  int CreateAndStore(int p1, int* p2, int p3);
  int CreateViaFactory(int p1, int* p2, int* p3);
};

struct Image {
  unsigned char* src;     // 0x00
  unsigned char* dst;     // 0x04
  int stride;             // 0x08
  int pitch;              // 0x0c
  unsigned short w;       // 0x10
  unsigned short height;  // 0x12
  unsigned short f14;     // 0x14
  unsigned char f16;      // 0x16
  int f18;                // 0x18
  int top;                // 0x1c
  int rows;               // 0x20
  int width;              // 0x24
  void BuildAlphaFromBlockSums();
};

struct LockedRect { int Pitch; void* pBits; };
struct Rect { int left, top, right, bottom; };

struct Tex {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual int __stdcall LockRect(int level, int z, LockedRect* lr, Rect* r, int flags);
  virtual int __stdcall UnlockRect(int level, int z);
};

struct Font {
  char pad_0[0x10];
  int f10;          // +0x10
  char pad_14[0x2c - 0x14];
  int* a;           // +0x2c
  int* b;           // +0x30
  int DrawRectIntoSlot(int fmt, Tex* tex, int level, int x, int y, int w, int h,
                       int sz, int pad, Holder* src, Holder* hd);
};

// FUNCTION: 00baf822
int Font::DrawRectIntoSlot(int fmt, Tex* tex, int level, int x, int y, int w, int h,
                           int sz, int pad, Holder* src, Holder* hd)
{
  int s[4];
  Copy_ReverseQuad(src->field, s);
  int err = src->value;
  src->value = 0;
  if (err)
    return 0x80004005;
  memset((void*)s[3], 0, s[2] * s[1]);
  int out = 0;
  if (b && (hd->CreateViaFactory(fmt, b, &out), out != 0))
    hd->CreateAndStore(fmt, b, sz << 3);
  else
    hd->CreateAndStore(fmt, a, sz << 3);
  err = hd->value;
  hd->value = 0;
  if (err)
    return 0x80004005;
  Image img;
  img.src = 0;
  img.dst = 0;
  img.stride = s[2];
  int cw = w << 3;
  img.w = (unsigned short)(cw < s[0] ? cw : s[0]);
  img.height = (unsigned short)(((h - pad * 2) << 3) < s[1] ? ((h - pad * 2) << 3) : s[1]);
  img.f18 = sz;
  img.top = pad;
  img.rows = h;
  img.width = w;
  if ((unsigned short)fmt < 0x2500) {
    img.f14 = 0;
    img.f16 = f10 < 0x14;
  } else {
    img.f14 = 1;
    img.f16 = 0;
  }
  Rect r;
  r.left = x;
  r.top = y;
  r.right = x + w;
  r.bottom = y + h;
  LockedRect lr;
  int hr = tex->LockRect(level, 0, &lr, &r, 0);
  if (hr < 0)
    return hr;
  img.src = (unsigned char*)s[3];
  img.dst = (unsigned char*)lr.pBits;
  img.stride = s[2];
  img.pitch = lr.Pitch;
  img.BuildAlphaFromBlockSums();
  tex->UnlockRect(level, 0);
  Stub_ReturnZero_BB2F92(src->field);
  return 0;
}
