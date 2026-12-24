// STATUS: MATCH
// DOES: [Rendering] Creates a shader effect from compiled data.
// NAME: DirectX::Rasterizer::CreateEffect
struct IUnk { virtual long __stdcall QueryInterface(const void*, void**); virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release(); };
struct ID3DXBuffer : IUnk {};
struct ID3DXEffect : IUnk {};
struct ID3DXEffectPool : IUnk {};
struct IDevice : IUnk {};
struct ID3DXInclude { virtual long __stdcall Open(int, const char*, const void*, const void**, unsigned*);
  virtual long __stdcall Close(const void*); };
long __stdcall D3DXCreateEffect(IDevice* dev, const void* src, unsigned len, const void* defines, ID3DXInclude* inc,
  unsigned long flags, ID3DXEffectPool* pool, ID3DXEffect** out, ID3DXBuffer** errors);

struct FPStateSaver {
  int f4; bool f8; bool f9; bool fa;
  FPStateSaver() { f9 = true; fa = false; }
  virtual ~FPStateSaver() {}
};

struct Rasterizer {
  void* vt; IDevice* dev; char pad8[0x1c - 8]; ID3DXEffectPool* pool;
  long vf4E(const void* src, unsigned len, unsigned long flags, ID3DXEffect** out);
};

// FUNCTION: 00536ec0
long Rasterizer::vf4E(const void* src, unsigned len, unsigned long flags, ID3DXEffect** out) {
  *out = 0;
  flags |= 0x100;
  ID3DXBuffer* errors = 0;
  FPStateSaver fps;
  long hr = D3DXCreateEffect(dev, src, len, 0, 0, flags, pool, out, &errors);
  if (errors) errors->Release();
  return hr;
}
