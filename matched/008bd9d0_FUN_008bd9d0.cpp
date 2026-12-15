// STATUS: 16.9% structure/loops/calls match; vptr/fn-pointer register naming (eax/edx vs ours edx/ecx) and stack slot assignment differ throughout
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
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

struct D3DDev;
typedef void (__stdcall *VFn)();
struct D3DDevVtbl {
    VFn s00[0x25];
    long (__stdcall *SetRenderTarget)(D3DDev* d, int i, void* s);       // 0x94
    long (__stdcall *GetRenderTarget)(D3DDev* d, int i, void** s);      // 0x98
    VFn s27;
    long (__stdcall *GetDepthStencil)(D3DDev* d, void** s);             // 0xa0
    VFn s29[0x41 - 0x29];
    long (__stdcall *SetTexture)(D3DDev* d, int i, void* t);            // 0x104
    VFn s42[0x5e - 0x42];
    long (__stdcall *SetVSConst)(D3DDev* d, int r, const Vec4* v, int n);   // 0x178
    VFn s5f[0x6d - 0x5f];
    long (__stdcall *SetPSConst)(D3DDev* d, int r, const Vec4* v, int n);   // 0x1b4
};
struct D3DDev { D3DDevVtbl* lpVtbl; };
struct Rec { int f0; int f4; int f8; int fc; unsigned char f10; };
struct Device {
#define S(n) virtual void v##n();
    S(00) S(01) S(02) S(03) S(04) S(05) S(06) S(07) S(08) S(09) S(0a) S(0b) S(0c) S(0d) S(0e) S(0f)
    S(10) S(11) S(12) S(13) S(14) S(15) S(16) S(17) S(18) S(19) S(1a) S(1b) S(1c) S(1d) S(1e) S(1f)
    S(20) S(21) S(22) S(23) S(24) S(25)
    virtual void Set26(int a, int b, int c);   // 0x98
    virtual void Draw(int a, int b, int c);    // 0x9c
    S(28) S(29) S(2a) S(2b) S(2c) S(2d) S(2e) S(2f)
    S(30) S(31) S(32) S(33) S(34) S(35) S(36) S(37) S(38) S(39) S(3a) S(3b) S(3c) S(3d) S(3e) S(3f)
    S(40) S(41) S(42) S(43) S(44) S(45) S(46) S(47) S(48) S(49) S(4a)
    virtual void Set4b(int v);                 // 0x12c
    S(4c) S(4d) S(4e) S(4f)
    S(50) S(51) S(52) S(53) S(54) S(55) S(56) S(57) S(58) S(59) S(5a) S(5b) S(5c) S(5d) S(5e) S(5f)
    virtual Rec* Get60();                      // 0x180
#undef S
    D3DDev* dev;
};
extern Device* g_device;                 // 0x127967c

struct TexObj { int f0; void* tex; };
struct TexHolder { char pad[0x40]; TexObj* a; TexObj* b; };
struct TexRef { TexHolder* Get(); };     // 0x5391e0
__forceinline void* Tex(TexRef* r) {
    TexHolder* h = r->Get();
    TexObj* o = h->b ? h->b : h->a;
    return o->tex;
}

struct Ctx {
    char pad[0x14ac];
    TexRef t14ac;
    char pad14b0[0x1544 - 0x14b0];
    void* s1544;
    char pad1548[4];
    TexRef t154c;
    char pad1550[0x15a4 - 0x1550];
    int w;           // 0x15a4
    int h;           // 0x15a8
    char pad15ac[0x15e4 - 0x15ac];
    void* s15e4;
    char pad15e8[4];
    TexRef t15ec;
};
struct Dev2 {
    virtual void v0();
    int f4;
    Ctx* ctx;
};
extern Dev2* g_dev2;                     // 0x1279898

struct Ent { char pad_0[0x44]; int f44; };
struct EntHnd { unsigned h; Ent* Get(); };       // 0x5103e0
struct Tbl { char pad_0[0x40]; EntHnd h40; };
struct TblHnd { unsigned h; Tbl* Get(); };       // 0x510430
struct Info { char pad_0[0x18]; void* fx; char pad1c[8]; int* p24; };
struct Seg { Info* GetInfo(); };                  // 0x560700
struct Src {
  char pad_0[0x70];
  TblHnd h70;
  Seg* Check(int v);                      // 0x55fbf0
};
void Fx_Begin(void* fx, int n);           // 0x57eae0
void Fx_Commit(void* fx, int n);          // 0x537200

struct NodeRef {
  unsigned handle;
  NodeRef& operator=(Src* n);             // 0x47c770
};
struct Connect { Src* InitParamError(); }; // 0x72f8d0
Connect* Connect_EnsureInitAndGet();      // 0x716a40

struct Renderer {
  int f0;
  NodeRef ref;
  void* rt;      // +8
  void* ds;      // +0xc
  int f10;
  int cur;       // +0x14
  __forceinline Src* Get() {
    Src* s = (Src*)Resolve(&g_HandleTable[ref.handle & 0xffff], ref.handle);
    if (!s) {
      s = Connect_EnsureInitAndGet()->InitParamError();
      ref = s;
    }
    return s;
  }
  void Fn1(int a);
};

// FUNCTION: 008bd9d0
void Renderer::Fn1(int a)
{
  Src* s = Get();
  if (!s) return;
  Info* info = s->Check(0)->GetInfo();
  void* fx = info->fx;
  Tbl* t = s->h70.Get();
  Rec* r = g_device->Get60();
  Fx_Begin(fx, *info->p24);
  int v44 = t->h40.Get()->f44;
  g_device->Set4b(v44);
  g_device->Set26(0, r->f4, r->f10);
  Fx_Commit(fx, 0);
  Dev2* d = g_dev2;
  D3DDev* dev = g_device->dev;
  dev->lpVtbl->GetRenderTarget(dev, 0, &rt);
  dev->lpVtbl->GetDepthStencil(dev, &ds);
  int dst = 2;
  int src = 1;
  Ctx* c = d->ctx;
  void* surf[2];
  surf[0] = c->s1544;
  surf[1] = c->s15e4;
  void* tex[3];
  tex[0] = Tex(&c->t154c);
  tex[1] = Tex(&c->t15ec);
  tex[2] = Tex(&c->t14ac);
  int w = c->w;
  int h = c->h;
  float fh = (float)h * 0.5;
  Vec4 v80; v80.x = fh; v80.y = 0.0f; v80.z = 0.0f; v80.w = 0.0f;
  Vec4 v70; v70.x = fh; v70.y = 0.0f; v70.z = 0.0f; v70.w = 0.0f;
  Vec4 v20; v20.x = 0.0f; v20.y = 0.0f; v20.z = 0.0f; v20.w = 0.0f;
  Vec4 vA0; vA0.x = (float)(0.5 / (float)w); vA0.y = (float)(0.5 / (float)h); vA0.z = 0.0f; vA0.w = 0.0f;
  dev->lpVtbl->SetVSConst(dev, 0, &vA0, 1);
  Vec4 v50; v50.x = fh; v50.y = 0.0f; v50.z = 0.0f; v50.w = 0.0f;
  dev->lpVtbl->SetVSConst(dev, 3, &v50, 1);
  Vec4 v40; v40.x = 1.0f; v40.y = 0.0f; v40.z = 0.0f; v40.w = 0.0f;
  dev->lpVtbl->SetVSConst(dev, 4, &v40, 1);

  int n = w / 2;
  for (int i = n; i >= 1; i /= 2) {
    v70.x = (float)i * 0.5;
    dev->lpVtbl->SetVSConst(dev, 2, &v70, 1);
    for (int j = i; j <= n; j *= 2) {
      dev->lpVtbl->SetRenderTarget(dev, 0, surf[src]);
      dev->lpVtbl->SetTexture(dev, 0, tex[dst]);
      float fj = (float)j;
      v80.x = fj;
      v20.x = (float)(0.5 / fj); v20.y = 0.0f; v20.z = 0.0f; v20.w = 0.0f;
      dev->lpVtbl->SetVSConst(dev, 1, &v80, 1);
      dev->lpVtbl->SetPSConst(dev, 5, &v20, 1);
      g_device->Draw(5, 0, 2);
      dst = src;
      src = 1 - src;
    }
  }

  int n2 = h / 2;
  int i2 = n2;
  if (i2 >= 1) {
    float fi = (float)i2;
    do {
      v50.x = 0.0f; v50.y = 0.0f; v50.z = 0.0f; v50.w = 0.0f;
      dev->lpVtbl->SetVSConst(dev, 3, &v50, 1);
      v40.x = 0.0f; v40.y = 1.0f; v40.z = 0.0f; v40.w = 0.0f;
      dev->lpVtbl->SetVSConst(dev, 4, &v40, 1);
      v70.x = fi * 0.5;
      dev->lpVtbl->SetVSConst(dev, 2, &v70, 1);
      for (int j = i2; j <= n2; j *= 2) {
        dev->lpVtbl->SetRenderTarget(dev, 0, surf[src]);
        dev->lpVtbl->SetTexture(dev, 0, tex[dst]);
        float fj = (float)j;
        v80.x = fj;
        v20.x = 0.0f; v20.y = (float)(0.5 / fj); v20.z = 0.0f; v20.w = 0.0f;
        dev->lpVtbl->SetVSConst(dev, 1, &v80, 1);
        dev->lpVtbl->SetPSConst(dev, 5, &v20, 1);
        g_device->Draw(5, 0, 2);
        dst = src;
        src = 1 - src;
      }
      i2 /= 2;
      fi = (float)i2;
      v50.x = fi; v50.y = 0.0f; v50.z = 0.0f; v50.w = 0.0f;
      dev->lpVtbl->SetVSConst(dev, 3, &v50, 1);
      v40.x = 1.0f; v40.y = 0.0f; v40.z = 0.0f; v40.w = 0.0f;
      dev->lpVtbl->SetVSConst(dev, 4, &v40, 1);
      v70.x = 0.5f;
      dev->lpVtbl->SetVSConst(dev, 2, &v70, 1);
      for (int j = 1; j <= n; j *= 2) {
        dev->lpVtbl->SetRenderTarget(dev, 0, surf[src]);
        dev->lpVtbl->SetTexture(dev, 0, tex[dst]);
        float fj = (float)j;
        v80.x = fj;
        v20.x = (float)(0.5 / fj); v20.y = 0.0f; v20.z = 0.0f; v20.w = 0.0f;
        dev->lpVtbl->SetVSConst(dev, 1, &v80, 1);
        dev->lpVtbl->SetPSConst(dev, 5, &v20, 1);
        g_device->Draw(5, 0, 2);
        dst = src;
        src = 1 - src;
      }
    } while (i2 >= 1);
  }
  cur = dst;
}
