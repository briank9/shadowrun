// STATUS: MATCH (743 bytes) - duplicated `if (hr < 0) return hr;` per branch (21.5 -> 99.1); `static` g_shadowVerts fixed the last inc [ebx+0xe8] / mov eax,[ebx] order
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Draws the collected letters of a text with the text colour and, when wanted, first the shadow one pixel to the right and down.
// NAME: XuiFont_DrawGlyphs
// XUI renderer: sets the pixel-shader colour from the renderer ARGB, optional shadow pass (offset +1,+1 with the
// second colour), then draws count/3 triangles with DrawPrimitiveUP.
typedef unsigned long DWORD;
typedef unsigned char BYTE;

struct IDevice {
  virtual void __stdcall f0() = 0;
  virtual void __stdcall f1() = 0;
  virtual void __stdcall f2() = 0;
  virtual void __stdcall f3() = 0;
  virtual void __stdcall f4() = 0;
  virtual void __stdcall f5() = 0;
  virtual void __stdcall f6() = 0;
  virtual void __stdcall f7() = 0;
  virtual void __stdcall f8() = 0;
  virtual long __stdcall SetVSConstantF(unsigned start, const float* data, unsigned count) = 0;
  virtual long __stdcall SetPSConstantF(unsigned start, const float* data, unsigned count) = 0;
  virtual void __stdcall f11() = 0;
  virtual void __stdcall f12() = 0;
  virtual void __stdcall f13() = 0;
  virtual void __stdcall f14() = 0;
  virtual void __stdcall f15() = 0;
  virtual void __stdcall f16() = 0;
  virtual void __stdcall f17() = 0;
  virtual void __stdcall f18() = 0;
  virtual void __stdcall f19() = 0;
  virtual void __stdcall f20() = 0;
  virtual void __stdcall f21() = 0;
  virtual long __stdcall DrawPrimitiveUP(int type, unsigned count, const void* data, unsigned stride) = 0;
};

struct Float4 { float r, g, b, a; };

inline float ToF(BYTE v) { return v * (double)(1.0f / 255.0f); }

static void* g_shadowVerts;                    // 0x1988bd0 (static: lets cl schedule the dev load before inc drawCalls)

struct Renderer {
  IDevice* dev;
  char pad_4[0x30];
  float f34;
  float f38;
  char pad_3c[0xa4 - 0x3c];
  int fa4;
  char pad_a8[0xc8 - 0xa8];
  DWORD color;                                 // +0xc8
  DWORD shadowColor;                           // +0xcc
  char pad_d0[0xe0 - 0xd0];
  unsigned primTotal;                          // +0xe0
  unsigned vertTotal;                          // +0xe4
  int drawCalls;                               // +0xe8
  int SetIndexIfChanged(int i);                // 0xba2a2e
  int SetModeState(int m);                     // 0xba38bf
  int SetIndexAndBind(int i);                  // 0xba393d
  void SetOrthoProjection();                   // 0xba3c75
};

struct Drawer {
  char pad_0[0xd8];
  float fd8;
  float fdc;
  int Draw(Renderer* r, int idx, const void* verts, unsigned count, unsigned flags, bool flat);
};

// FUNCTION: 00ba7873
int Drawer::Draw(Renderer* r, int idx, const void* verts, unsigned count, unsigned flags, bool flat)
{
  unsigned prims = count / 3;
  Float4 col;
  DWORD c = r->color;
  col.r = ToF((BYTE)(c >> 16));
  col.g = ToF((BYTE)(c >> 8));
  col.b = ToF((BYTE)c);
  col.a = ToF((BYTE)(c >> 24));
  int hr;
  if (flat) {
    hr = r->SetIndexAndBind(1);
    if (hr < 0) return hr;
  } else if ((flags & 1) && r->fa4 != 0) {
    hr = r->SetIndexAndBind(4);
    if (hr < 0) return hr;
    Float4 v;
    DWORD s = r->shadowColor;
    v.r = ToF((BYTE)(s >> 16));
    v.g = ToF((BYTE)(s >> 8));
    v.b = ToF((BYTE)s);
    v.a = ToF((BYTE)(s >> 24)) * col.a;
    hr = r->dev->SetPSConstantF(2, &v.r, 1);
    if (hr < 0) return hr;
  } else {
    hr = r->SetIndexAndBind(3);
    if (hr < 0) return hr;
  }
  hr = r->SetModeState(2);
  if (hr < 0) return hr;
  if (!flat) {
    Float4 v;
    v.r = fd8;
    v.g = fdc;
    v.b = 0.0f;
    v.a = 0.0f;
    hr = r->dev->SetVSConstantF(9, &v.r, 1);
    if (hr < 0) return hr;
  }
  hr = r->SetIndexIfChanged(idx);
  if (hr < 0) return hr;
  if (count > 0xffff) {
    count = 0xffff;
    prims = 0x5555;
  }
  if ((flags & 1) && r->fa4 == 0 && !flat) {
    r->f34 += 1.0f;
    r->f38 += 1.0f;
    r->SetOrthoProjection();
    Float4 v;
    DWORD s = r->shadowColor;
    v.r = ToF((BYTE)(s >> 16));
    v.g = ToF((BYTE)(s >> 8));
    v.b = ToF((BYTE)s);
    v.a = ToF((BYTE)(s >> 24)) * col.a;
    hr = r->dev->SetPSConstantF(1, &v.r, 1);
    if (hr < 0) return hr;
    r->vertTotal += count;
    r->primTotal += prims;
    r->drawCalls++;
    r->dev->DrawPrimitiveUP(4, prims, g_shadowVerts, 0x10);
    r->f34 -= 1.0f;
    r->f38 -= 1.0f;
    r->SetOrthoProjection();
  }
  Float4 white = col;
  white.r = white.g = white.b = 1.0f;
  hr = r->dev->SetPSConstantF(1, flat ? &white.r : &col.r, 1);
  if (hr < 0) return hr;
  r->vertTotal += count;
  r->primTotal += prims;
  r->drawCalls++;
  hr = r->dev->DrawPrimitiveUP(4, prims, verts, 0x10);
  r->SetIndexIfChanged(0);
  return hr;
}
