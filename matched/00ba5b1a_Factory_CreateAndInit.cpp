// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Creates a texture and paints a round colour gradient into it.
// NAME: XuiGradient_CreateRoundTexture
struct ITex {
  virtual long __stdcall QueryInterface(void*, void**);
  virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release();
};
struct IDev {
  virtual long __stdcall v0();
  virtual long __stdcall v1();
  virtual long __stdcall v2();
  virtual long __stdcall v3();
  virtual long __stdcall v4();
  virtual long __stdcall v5();
  virtual long __stdcall v6();
  virtual long __stdcall CreateTexture(unsigned w, unsigned h, unsigned levels, unsigned long usage, int fmt,
                                       int pool, ITex** out, void* shared);
};
extern IDev* g_dev;
extern unsigned g_devFlags;
long __stdcall Tex_Init(IDev* dev, ITex* tex, int a, int b);

// FUNCTION: 00ba5b1a
long __stdcall Factory_CreateAndInit(unsigned w, unsigned h, int a, int b, ITex** out) {
  *out = 0;
  ITex* tex = 0;
  unsigned dyn = g_devFlags & 1;
  int pool = dyn == 0;
  IDev* dev = g_dev;
  // FILLER: the volatile local keeps usage in its stack slot, as in the original
  volatile unsigned long usage = dyn ? 0x200 : 0;
  long hr = dev->CreateTexture(w, h, 1, usage, 0x15, pool, &tex, 0);
  if (hr < 0)
    return hr;
  hr = Tex_Init(g_dev, tex, a, b);
  if (hr < 0) {
    if (tex)
      tex->Release();
    return hr;
  }
  *out = tex;
  return 0;
}
