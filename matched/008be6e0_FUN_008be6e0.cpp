// STATUS: MATCH
// DOES: [Rendering] Runs a small post-processing pass that redraws four points into one of two render targets swapped every frame, reading the other one, and publishes the result as texture slot 0x4d.
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  Vec4() {}
  Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  operator float*() { return &x; }
  operator const float*() const { return &x; }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct IUnk {
  virtual long __stdcall QueryInterface(void*, void**);
  virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release();
};
struct D3DDev {
  virtual void __stdcall d00();
  virtual void __stdcall d01();
  virtual void __stdcall d02();
  virtual void __stdcall d03();
  virtual void __stdcall d04();
  virtual void __stdcall d05();
  virtual void __stdcall d06();
  virtual void __stdcall d07();
  virtual void __stdcall d08();
  virtual void __stdcall d09();
  virtual void __stdcall d0a();
  virtual void __stdcall d0b();
  virtual void __stdcall d0c();
  virtual void __stdcall d0d();
  virtual void __stdcall d0e();
  virtual void __stdcall d0f();
  virtual void __stdcall d10();
  virtual void __stdcall d11();
  virtual void __stdcall d12();
  virtual void __stdcall d13();
  virtual void __stdcall d14();
  virtual void __stdcall d15();
  virtual void __stdcall d16();
  virtual void __stdcall d17();
  virtual void __stdcall d18();
  virtual void __stdcall d19();
  virtual void __stdcall d1a();
  virtual void __stdcall d1b();
  virtual void __stdcall d1c();
  virtual void __stdcall d1d();
  virtual void __stdcall d1e();
  virtual void __stdcall d1f();
  virtual void __stdcall d20();
  virtual void __stdcall d21();
  virtual void __stdcall d22();
  virtual void __stdcall d23();
  virtual void __stdcall d24();
  virtual long __stdcall SetRenderTarget(unsigned i, IUnk* s);  // 0x94
  virtual long __stdcall GetRenderTarget(unsigned i, IUnk** s);  // 0x98
  virtual long __stdcall SetDepthStencilSurface(IUnk* s);  // 0x9c
  virtual long __stdcall GetDepthStencilSurface(IUnk** s);  // 0xa0
  virtual void __stdcall d29();
  virtual void __stdcall d2a();
  virtual void __stdcall d2b();
  virtual void __stdcall d2c();
  virtual void __stdcall d2d();
  virtual void __stdcall d2e();
  virtual void __stdcall d2f();
  virtual void __stdcall d30();
  virtual void __stdcall d31();
  virtual void __stdcall d32();
  virtual void __stdcall d33();
  virtual void __stdcall d34();
  virtual void __stdcall d35();
  virtual void __stdcall d36();
  virtual void __stdcall d37();
  virtual void __stdcall d38();
  virtual void __stdcall d39();
  virtual void __stdcall d3a();
  virtual void __stdcall d3b();
  virtual void __stdcall d3c();
  virtual void __stdcall d3d();
  virtual void __stdcall d3e();
  virtual void __stdcall d3f();
  virtual void __stdcall d40();
  virtual long __stdcall SetTexture(unsigned s, void* t);  // 0x104
  virtual void __stdcall d42();
  virtual void __stdcall d43();
  virtual void __stdcall d44();
  virtual void __stdcall d45();
  virtual void __stdcall d46();
  virtual void __stdcall d47();
  virtual void __stdcall d48();
  virtual void __stdcall d49();
  virtual void __stdcall d4a();
  virtual void __stdcall d4b();
  virtual void __stdcall d4c();
  virtual void __stdcall d4d();
  virtual void __stdcall d4e();
  virtual void __stdcall d4f();
  virtual void __stdcall d50();
  virtual void __stdcall d51();
  virtual void __stdcall d52();
  virtual void __stdcall d53();
  virtual void __stdcall d54();
  virtual void __stdcall d55();
  virtual void __stdcall d56();
  virtual void __stdcall d57();
  virtual void __stdcall d58();
  virtual void __stdcall d59();
  virtual void __stdcall d5a();
  virtual void __stdcall d5b();
  virtual void __stdcall d5c();
  virtual void __stdcall d5d();
  virtual long __stdcall SetVertexShaderConstantF(unsigned r, const float* d, unsigned n);  // 0x178
  virtual void __stdcall d5f();
  virtual void __stdcall d60();
  virtual void __stdcall d61();
  virtual void __stdcall d62();
  virtual void __stdcall d63();
  virtual void __stdcall d64();
  virtual void __stdcall d65();
  virtual void __stdcall d66();
  virtual void __stdcall d67();
  virtual void __stdcall d68();
  virtual void __stdcall d69();
  virtual void __stdcall d6a();
  virtual void __stdcall d6b();
  virtual void __stdcall d6c();
  virtual long __stdcall SetPixelShaderConstantF(unsigned r, const float* d, unsigned n);  // 0x1b4
};

struct Rec { int f0; int f4; int f8; int fc; unsigned char f10; };
struct Device {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25();
  virtual void Set26(int a, int b, int c);   // 0x98
  virtual void v27(); virtual void v28();
  virtual void Draw(int type, int n, const void* v, int stride);   // 0xa4
  virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
  virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a();
  virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v4a();
  virtual void Set4b(int v);                            // 0x12c
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50();
  virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a();
  virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual Rec* Get60();                                 // 0x180
  D3DDev* d3d;
};
extern Device* g_device;                 // 0x127967c

struct TexData { int pad0; void* handle; };
struct Texture {
  char pad_0[0x40];
  TexData* base;
  TexData* current;
  TexData* Active() { return current ? current : base; }
};
struct TexHnd { unsigned h; Texture* Get(); };   // 0x5391e0
struct RT { int f0; IUnk* surf; int f8; TexHnd tex; char pad10[0x54]; int w; int h; char pad6c[0xa0 - 0x6c]; };
struct RTMgr { int f0; int f4; RT* rts; };
extern RTMgr* g_dev2;                   // 0x1279898
struct Timing { char pad[0x30]; double f30; double f38; double f40; };
extern Timing* g_timing;                // 0x126deec

struct Effect;
struct Material { char pad0[0x18]; Effect* effect; int pad1c[2]; int* p24; };
struct Registry { Material* GetMaterial(); };   // 0x560700
struct Res { char pad[0x44]; int h; };
struct ResMgr { Res* Get(); };                  // 0x5103e0
struct ResHolder { char pad[0x40]; ResMgr mgr; };
struct ResTable { ResHolder* Lookup(); };       // 0x510430
struct Src {
  char pad_0[0x70];
  ResTable tbl;
  Registry* Check(int v);                       // 0x55fbf0
};
bool SetActiveSaver(Effect* fx, int pass);      // 0x57eae0
void StartEffect(Effect* fx, int flags);        // 0x537200

struct Layer { void SetEntry(void* o, int k); };  // 0x55cbf0
void Table_SetEntryIfValid(void* o, int k);       // 0x546280

struct Params {
  int f0;
  float m[0x134 / 4 - 1];
  float F(int off) const { return m[off / 4 - 1]; }
};

struct NodeRef {
  unsigned handle;
  NodeRef& operator=(Src* n);             // 0x47c770
};
struct Connect { Src* RefreshHandle(); }; // 0x72f8d0
Connect* Connect_EnsureInitAndGet();      // 0x716a40

struct Renderer {
  int f0;
  NodeRef ref;
  IUnk* savedRT;
  IUnk* savedDS;
  int idx;
  __forceinline Src* Get() {
    Src* s = (Src*)Resolve(&g_HandleTable[ref.handle & 0xffff], ref.handle);
    if (!s) {
      s = Connect_EnsureInitAndGet()->RefreshHandle();
      ref = s;
    }
    return s;
  }
  void Fn3(Layer* a, Params* p, bool grab);
};

// FUNCTION: 008be6e0
void Renderer::Fn3(Layer* a, Params* p, bool grab)
{
  Vec4 v[4], m[14];
  struct { Vec4 shift, half, colA, colB, fade, time; } state;
  Vec4 &shift = state.shift, &half = state.half, &colA = state.colA, &colB = state.colB, &fade = state.fade, &tm = state.time;
  struct __declspec(align(16)) { void* textures[2]; IUnk* surface; } bound;
  Src* s = Get();
  if (!s) return;
  Material* mat = s->Check(0xe)->GetMaterial();
  Effect* fx = mat->effect;
  ResHolder* holder = s->tbl.Lookup();
  Rec* r = g_device->Get60();
  Res* res = holder->mgr.Get();
  g_device->Set4b(res->h);
  g_device->Set26(0, r->f4, r->f10);
  SetActiveSaver(fx, mat->p24[0x14]);
  StartEffect(fx, 0);

  Device* gd = g_device;
  RTMgr* mg = g_dev2;
  D3DDev* device = gd->d3d;
  D3DDev* __restrict dev = device;
  RT* src = &mg->rts[0x24 + idx];
  RT* dst = &mg->rts[0x25 - idx];
  bound.surface = src->surf;
  TexHnd* srcTex = &src->tex;
  srcTex->Get();
  bound.textures[1] = dst->tex.Get()->Active()->handle;

  half.x = (float)(0.5 / (float)src->w); half.y = (float)(0.5 / (float)src->h); half.z = 0.0f; half.w = 0.0f;
  dev->SetVertexShaderConstantF(0, half, 1);

  fade.x = (float)(1.0 - p->F(0x9c)); fade.y = 0.5f; fade.z = 0.0f; fade.w = 0.0f;
  colA.x = p->F(0x7c); colA.y = p->F(0x80); colA.z = p->F(0x8c); colA.w = p->F(0x90);
  colB.x = p->F(0x84); colB.y = p->F(0x88); colB.z = p->F(0x94); colB.w = p->F(0x98);
  shift.x = p->F(0xa0); shift.y = p->F(0xa4); shift.z = 0.0f; shift.w = 0.0f;
  if (grab) {
    shift.x = 0.0f; shift.y = 0.0f; shift.z = 0.0f; shift.w = 0.0f;
    dev->GetRenderTarget(0, &savedRT);
    dev->GetDepthStencilSurface(&savedDS);
  }
  tm.x = (float)g_timing->f30; tm.y = (float)g_timing->f40; tm.z = 1.0f; tm.w = 1.0f;
  dev->SetPixelShaderConstantF(1, fade, 1);
  dev->SetPixelShaderConstantF(2, colA, 1);
  dev->SetPixelShaderConstantF(3, colB, 1);
  dev->SetPixelShaderConstantF(4, shift, 1);
  dev->SetPixelShaderConstantF(5, tm, 1);

  m[0].x = p->F(0x4); m[0].y = p->F(0x8); m[0].z = p->F(0xc); m[0].w = 0.0f;
  m[1].x = p->F(0x10); m[1].y = p->F(0x14); m[1].z = p->F(0x18); m[1].w = 0.0f;
  m[2].x = p->F(0x1c); m[2].y = p->F(0x20); m[2].z = p->F(0x24); m[2].w = 0.0f;
  m[3].x = p->F(0x28); m[3].y = p->F(0x2c); m[3].z = p->F(0x30); m[3].w = 0.0f;
  m[4].x = p->F(0x34); m[4].y = p->F(0x38); m[4].z = p->F(0x3c); m[4].w = 0.0f;
  m[5].x = p->F(0x40); m[5].y = p->F(0x44); m[5].z = p->F(0x48); m[5].w = 0.0f;
  m[6].x = p->F(0x4c); m[6].y = p->F(0x50); m[6].z = p->F(0x54); m[6].w = 0.0f;
  m[7].x = p->F(0x58); m[7].y = p->F(0x5c); m[7].z = p->F(0x60); m[7].w = 0.0f;
  m[8].x = p->F(0x64); m[8].y = p->F(0x68); m[8].z = p->F(0x6c); m[8].w = 0.0f;
  m[9].x = p->F(0x70); m[9].y = p->F(0x74); m[9].z = p->F(0x78); m[9].w = 0.0f;
  m[10].x = p->F(0xa8); m[10].y = p->F(0xac); m[10].z = p->F(0xb0); m[10].w = 0.0f;
  m[11].x = p->F(0xb4); m[11].y = p->F(0xb8); m[11].z = p->F(0xbc); m[11].w = 0.0f;
  m[12].x = p->F(0xc0); m[12].y = p->F(0xc4); m[12].z = p->F(0xc8); m[12].w = 0.0f;
  m[13].x = p->F(0x128); m[13].y = p->F(0x12c); m[13].z = p->F(0x130); m[13].w = 0.0f;
  dev->SetPixelShaderConstantF(10, m[0], 14);
  dev->SetRenderTarget(0, bound.surface);
  dev->SetDepthStencilSurface(0);
  dev->SetTexture(0, bound.textures[1]);

  for (int i = 0; i < 4; i++) {
    v[i].x = (float)(((double)i + 0.5) * 0.25 * 2.0 - 1.0);
    v[i].y = 0.0f;
    v[i].z = (float)i;
    v[i].w = 1.0f;
  }
  g_device->Draw(1, 4, v, 0x10);

  a->SetEntry(Resolve(&g_HandleTable[srcTex->h & 0xffff], srcTex->h), 0x4d);
  Table_SetEntryIfValid(Resolve(&g_HandleTable[srcTex->h & 0xffff], srcTex->h), 0x4d);
  idx = 1 - idx;
  device->SetRenderTarget(0, savedRT);
  device->SetDepthStencilSurface(savedDS);
  if (savedRT) { savedRT->Release(); savedRT = 0; }
  if (savedDS) { savedDS->Release(); savedDS = 0; }
}
