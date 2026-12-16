// STATUS: 30.9% structure, frame layout, x87 x-offsets and rolled y-loop match; register/xmm allocation in the loop (0.5 kept in xmm6, x2 reloaded), early i=0, src reload after Get() and effect-call scheduling differ | improved from 20.6% by Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Vec2 { float x, y; };
struct Effect {
    virtual void __stdcall e0(); virtual void __stdcall e1(); virtual void __stdcall e2(); virtual void __stdcall e3();
    virtual void __stdcall e4(); virtual void __stdcall e5(); virtual void __stdcall e6(); virtual void __stdcall e7();
    virtual void __stdcall e8(); virtual void __stdcall e9();
    virtual const char* __stdcall GetParameterByName(const char* parent, const char* name);  // 0x28
    virtual void __stdcall f11(); virtual void __stdcall f12(); virtual void __stdcall f13(); virtual void __stdcall f14();
    virtual void __stdcall f15(); virtual void __stdcall f16(); virtual void __stdcall f17(); virtual void __stdcall f18();
    virtual void __stdcall f19(); virtual void __stdcall f20(); virtual void __stdcall f21(); virtual void __stdcall f22();
    virtual void __stdcall f23(); virtual void __stdcall f24(); virtual void __stdcall f25(); virtual void __stdcall f26();
    virtual void __stdcall f27(); virtual void __stdcall f28(); virtual void __stdcall f29(); virtual void __stdcall f30();
    virtual void __stdcall f31(); virtual void __stdcall f32(); virtual void __stdcall f33();
    virtual long __stdcall SetVector(const char* h, const void* v);   // 0x88 (slot 34)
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
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Rec { int f0; int f4; int f8; int fc; unsigned char f10; };
struct Ent { char pad_0[0x44]; int f44; };
struct EntHnd { unsigned h; __forceinline Ent* Get() { return (Ent*)Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Tbl { char pad_0[0x40]; EntHnd h40; };
struct TblHnd { unsigned h; __forceinline Tbl* Get() { return (Tbl*)Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Info { char pad_0[0x18]; Effect* fx; char pad1c[8]; int* p24; };
struct Layer;
struct Item {
  char pad_0[0x40];
  Info* p40;
  void Init(Layer* l);                    // 0x554150
  void AppendRecord(Layer* l, unsigned key, const Vec2* data, unsigned n);  // 0x552e60
};
struct Seg { int Compute(Layer* l, Item* i); };  // 0x560770
struct Src {
  char pad_0[0x70];
  TblHnd h70;
  Seg* Check(int v);                      // 0x55fbf0
};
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
  virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void SetState(int, int); virtual void v2f(); virtual void v30();
  virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a();
  virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v4a();
  virtual void Set4b(int v);                            // 0x12c
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50();
  virtual void v51(); virtual void v52(); virtual void v53(); virtual void SetView(void*); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a();
  virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual Rec* Get60();                                 // 0x180
};
extern Device* g_device;                 // 0x127967c

void Table_GetIdAndFlag(Item* i, int z, int* out);                                   // 0x562db0
void Render_SubmitBatchLoop(Layer* l, int id, Item* i, int v, int a, int b, int c, int d); // 0x5630b0

struct Ctx {
  char pad[0x104];
  unsigned w, h;
  char pad10c[0x1504 - 0x10c];
  unsigned W, H;
};
struct Dev2 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Begin(Layer*, int, int);
  int f4;
  Ctx* ctx;
};
extern Dev2* g_dev2;                     // 0x1279898

struct Layer {
  Item* Alloc(int);                       // 0x5583f0
  Item* Build(Item*, int, Src*, int);     // 0x55c7c0
};

struct NodeRef {
  unsigned handle;
  NodeRef& operator=(Src* n);             // 0x47c770
};
struct Connect { Src* RefreshHandle(); }; // 0x72f840
Connect* Connect_EnsureInitAndGet();      // 0x716a40

struct Renderer {
  NodeRef ref;
  __forceinline Src* Get() {
    Src* s = (Src*)Resolve(&g_HandleTable[ref.handle & 0xffff], ref.handle);
    if (!s) {
      s = Connect_EnsureInitAndGet()->RefreshHandle();
      ref = s;
    }
    return s;
  }
  void Fn1(Layer*);                       // 0x8bd9d0
  void Fn2(Layer*, int);                  // 0x8be180
  void Fn3(Layer*, int, int);             // 0x8be6e0
  void BuildViewTransform(Layer* a, int b);
};

// FUNCTION: 008befb0
void Renderer::BuildViewTransform(Layer* a, int b)
{
  Src* s = Get();
  if (s) {
    Seg* g = s->Check(0);
    if (!g) return;
    Dev2* d = g_dev2;
    d->Begin(a, 0x21, 2);
    Ctx* c = d->ctx;
    Item* it = a->Alloc(0);
    if (!it) return;
    float fx = (float)c->w / (float)c->W;
    float fy = (float)c->h / (float)c->H;
    float t3 = (float)(c->w * 3);
    float lo = 0.0f, hi = 1.0f;
    float x0 = (lo - hi) / t3 * fx;
    float x1 = lo / t3 * fx;
    float x2 = hi / t3 * fx;
    float d2 = (float)(c->h * 2);
    Vec4 v[2][3];
    for (int i = 0; i < 2; i++) {
      float y = ((float)i - 0.5) / d2 * fy;
      v[i][0].x = x0;
      v[i][1].x = x1;
      v[i][0].y = y; v[i][0].z = 0.0f; v[i][0].w = 0.0f;
      v[i][1].y = y; v[i][1].z = 0.0f; v[i][1].w = 0.0f;
      v[i][2].x = x2; v[i][2].y = y; v[i][2].z = 0.0f; v[i][2].w = 0.0f;
    }
    Vec2* o = (Vec2*)v;
    o[1].x = v[0][1].x; o[1].y = v[0][1].y;
    o[2].x = v[0][2].x; o[2].y = v[0][2].y;
    o[3].x = v[1][0].x; o[3].y = v[1][0].y;
    o[4].x = v[1][1].x; o[4].y = v[1][1].y;
    o[5].x = v[1][2].x; o[5].y = v[1][2].y;
    it->AppendRecord(a, 0x19b, o, 3);
    it->Init(a);
    it = a->Build(it, 0, s, g->Compute(a, it));
    if (!it) return;
    it->Init(a);
    int n = *it->p40->p24;
    if (!n) return;
    Rec* r = g_device->Get60();
    Tbl* t = s->h70.Get();
    int id;
    Table_GetIdAndFlag(it, 0, &id);
    Effect* fx2 = it->p40->fx;
    Vec4 vectors[2];
    vectors[0].x = (float)(0.5 / (float)c->W);
    vectors[0].y = (float)(0.5 / (float)c->H);
    vectors[1].x = 0.0f; vectors[1].y = 1.0f; vectors[1].z = 0.0f; vectors[1].w = 1.0f;
    const char* h1 = fx2->GetParameterByName(0, "PixelOffset");
    const char* h2 = fx2->GetParameterByName(0, "TexCoordinates");
    fx2->SetVector(h1, &vectors[0]);
    fx2->SetVector(h2, &vectors[1]);
    g_device->Set4b(t->h40.Get()->f44);
    g_device->Set26(0, r->f4, r->f10);
    Render_SubmitBatchLoop(a, id, it, n, 0, 5, 0, 2);
  }
  Fn1(a);
  Fn2(a, b);
  Fn3(a, b, 0);
}
