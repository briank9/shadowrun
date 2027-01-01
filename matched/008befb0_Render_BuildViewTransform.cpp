// STATUS: MATCH with filler (one marked line; the best form without it gives 98.0%)
// FILLER: the dead line behind the offset loop emits no code. It makes cl name the middle x offset (numerator 0) before the other two, so that this one stays in a register during the loop, as in the original
// NAME: PostProcess::Render (own name; the function builds no view transform)
// DOES: [Rendering] Post-processing step: shrinks the picture from one render target into another with a six-sample blur filter, then runs the three follow-up passes.
struct Vec2 { float x, y; };
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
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
  void AppendRecord(Layer* l, unsigned key, const Vec4* data, unsigned n);  // 0x552e60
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

struct Target {
  char pad[0x64];
  unsigned width, height;
  char pad6c[0xa0 - 0x6c];
};
struct Dev2 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Begin(Layer*, int, int);
  int f4;
  Target* targets;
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
    Target* in = &d->targets[1];
    Target* out = &d->targets[0x21];
    Item* it = a->Alloc(0);
    if (!it) return;
    unsigned w = in->width;
    float fx = (float)w / (float)out->width;
    unsigned h = in->height;
    float fy = (float)h / (float)out->height;
    Vec4 v[2][3];                          // 3 x 2 sample offsets, one per vector
    int rows = 2;
    for (int i = 0; i < rows; i++)
      for (int j = 0; j < 3; j++) {
        Vec2 p;
        p.x = ((float)j - 1.0f) / (float)(w * 3) * fx;
        p.y = ((float)i - 0.5f) / (float)(h * 2) * fy;
        v[i][j].Set(p.x, p.y, 0.0f, 0.0f);
      }
    if (rows == 3) v[0][0].x = 0.0f / (float)(w * 3) * fx;  // FILLER: see above, never true
    Vec4* o = v[0];
    for (int k = 0; k < 3; k++) {              // pack two offsets per constant
      o[k].x = v[0][k * 2].x; o[k].y = v[0][k * 2].y;
      o[k].z = v[0][k * 2 + 1].x; o[k].w = v[0][k * 2 + 1].y;
    }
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
    Effect* __restrict fx2 = it->p40->fx;
    Target* __restrict target = out;
    Vec4 vectors[2];
    vectors[0].x = (float)(-1.0 / (float)target->width);
    vectors[0].y = (float)(-1.0 / (float)target->height);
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
