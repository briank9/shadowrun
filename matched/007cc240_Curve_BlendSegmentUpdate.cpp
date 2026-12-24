// STATUS: MATCH
// DOES: [Rendering] Draws a full-screen effect; its strength can follow how fast the camera turns.
// NAME: FullScreenEffect_DrawWithMotion
#include <math.h>
#pragma intrinsic(fabs)
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  Vec4& operator=(const Vec4&);    // 0x401343
};
struct Matrix { float m[4][3]; };
struct __declspec(align(16)) Quaternion {
  float x, y, z, w;
  void FromMatrix(const Matrix&);    // 0x468cc0
  float Angle(const Quaternion&) const;   // 0x7ca050
};
struct __declspec(align(16)) Params {
  float blend;
  unsigned fields[(0x140 - 4)/4];
  float range;
  unsigned tail[(0x158 - 0x144)/4];
  Params();                     // 0x56b0e0
  ~Params();                    // 0x56b810
};
struct View {
  char pad[0x30];
  Vec4 coordinates;
  char pad40[0x10];
};
struct Target {
  char pad[0x64];
  unsigned width, height;
  char pad6c[0xa0 - 0x6c];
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

__forceinline bool ResolveMid(HandleEntry* p, const unsigned& h, volatile HandleEntry& e) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return true;
  return false;
}

struct Layer;
struct Scheduler {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Dispatch(Layer*, int index, int type);
  int f4;
  Target* targets;
  int fc;
  View* views;
  char pad14[0x14];
  int current;
};
extern Scheduler* g_scheduler;
struct Clock { char pad[0x40]; double delta; };
struct Settings { int Scale(); };       // 0x6f4f80
extern Clock* g_clock;
extern Settings* g_settings;
extern bool g_enabled;
extern int g_mode;
extern const float g_epsilon, g_twoPi;

struct Rec { int f0; int f4; int f8; int fc; unsigned char f10; };
struct Ent { char pad_0[0x44]; int f44; };
struct Sub { Ent* Lookup(); };            // 0x5103e0
struct Tbl { char pad_0[0x40]; Sub m40; };
struct Info { char pad_0[0x18]; Effect* fx; char pad1c[8]; int* p24; };
struct Item {
  char pad_0[0x40];
  Info* p40;
  void Add(Layer*, int, int);           // 0x552ab0
  void Init(Layer* l);                    // 0x554150
};
struct Hnd { Tbl* Get(); };               // 0x510430
struct Src;
struct Seg { int Compute(Layer* l, Item* i); };  // 0x560770
struct Src {
  char pad_0[0x70];
  Hnd h70;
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
  virtual void v51(); virtual void v52(); virtual void v53(); virtual void SetView(View*); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a();
  virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual Rec* Get60();                                 // 0x180
};
extern Device* g_device;

void Table_GetIdAndFlag(Item* i, int z, int* out);                                   // 0x562db0
void Render_SubmitBatchLoop(Layer* l, int id, Item* i, int v, int a, int b, int c, int d); // 0x5630b0


struct Pass {
  unsigned handle;
  int f4, f8, index;
  void (*callback)(Layer*, Item*);
};
struct Layer {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Configure(Params&);
  char pad4[0x30 - 4];
  Matrix first;
  char pad60[0x30];
  Matrix second;
  char padc0[0x398 - 0xc0];
  bool active;
  Item* Alloc(int);                       // 0x5583f0
  Item* Build(Item*, int, Src*, int);     // 0x55c7c0
  void SetRange(Params&, Item*, Target*); // 0x7cbbc0
  void BlendSegmentUpdate(Pass* p);
};

// FUNCTION: 007cc240
void Layer::BlendSegmentUpdate(Pass* p) {
  volatile HandleEntry e;
  if (!ResolveMid(&g_HandleTable[p->handle & 0xffff], p->handle, e)) return;
  Src* const& s = *(Src* const*)&e.obj;
  if (!s) return;
  Seg* g = s->Check(0);
  if (!g) return;
  Scheduler* __restrict scheduler = g_scheduler;
  scheduler->Dispatch(this, p->index, 2);
  Target* __restrict target = &scheduler->targets[p->index];
  Item* it = Alloc(0);
  if (!it) return;

  float blend = 0.0f;
  float dt = (float)g_clock->delta;
  if (dt >= g_epsilon) {
    Quaternion a, b;
    a.FromMatrix(first);
    b.FromMatrix(second);
    blend = fabsf(a.Angle(b) / g_twoPi) / dt;
    if (blend < 0.0f) blend = 0.0f;
    else if (blend > 1.0f) blend = 1.0f;
  }
  Params params;
  params.blend = blend;
  Configure(params);
  params.range *= (float)g_settings->Scale() * 0.5;
  SetRange(params, it, target);
  it->Add(this, 0x1a3, active);
  it->Add(this, 0x1aa, g_enabled && g_mode == 0);
  p->callback(this, it);
  it->Init(this);
  it = Build(it, 0, s, g->Compute(this, it));
  if (!it) return;
  it->Init(this);
  int v = *it->p40->p24;
  if (!v) return;
  Rec* r = g_device->Get60();
  Tbl* t = s->h70.Get();
  int id;
  Table_GetIdAndFlag(it, 0, &id);
  Effect* fx = it->p40->fx;
  if (p->index == 0) {
    View* view = &scheduler->views[scheduler->current];
    g_device->SetView(view);
  }
  Vec4 vectors[2];
  vectors[0].x = (float)(-1.0 / (float)target->width);
  vectors[0].y = (float)(-1.0 / (float)target->height);
  vectors[1] = scheduler->views[scheduler->current].coordinates;
  const char* offset = fx->GetParameterByName(0, "PixelOffset");
  const char* coordinates = fx->GetParameterByName(0, "TexCoordinates");
  fx->SetVector(offset, &vectors[0]);
  fx->SetVector(coordinates, &vectors[1]);
  int value = t->m40.Lookup()->f44;
  g_device->Set4b(value);
  unsigned char flag = r->f10;
  int data = r->f4;
  g_device->Set26(0, data, flag);
  Render_SubmitBatchLoop(this, id, it, v, 0, 5, 0, 2);
  g_device->SetState(0xc2, 0);
}
