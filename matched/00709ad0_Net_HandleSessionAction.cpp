// STATUS: 99.0% only stack slots differ: v, the LowerBound result and the surface pointer (best_b709.cpp in matched/scratch/hard_low1: declaring surf next to v[2] fixes those, then only this / g / the source pointer trade places)
// DOES: [Rendering] Draws the texture of a handled object: builds a mesh item with its transform and shader source, sets the pixel offset and texture coordinates and submits the batch.
#include <string.h>
#pragma intrinsic(memset)
#define V5(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4();
#define V10(q) V5(q##x) V5(q##y)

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

struct D3DSURFACE_DESC {
    int Format, Type;
    unsigned long Usage;
    int Pool, MultiSampleType;
    unsigned long MultiSampleQuality;
    unsigned int Width, Height;
};
struct Surface {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5();
    virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8();
    virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual long __stdcall GetDesc(D3DSURFACE_DESC* d);   // 0x30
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
void FpState_End(Effect* e);                     // 0x537130

struct Rec { int f0; int f4; int f8; int fc; unsigned char f10; };
struct Device {
    V10(a) V10(b) V10(c) V5(d) virtual void d5(); virtual void d6(); virtual void d7();   // 38
    virtual void Set26(int a, int b, int c);   // 0x98
    V10(e) V10(f) V10(g) V5(h) virtual void h5();        // 36 -> 75
    virtual void Set4b(int v);                            // 0x12c
    V10(i)                                                // 76..85
    virtual void GetRenderTarget(Surface** s);           // 0x158
    V5(j) virtual void j5(); virtual void j6(); virtual void j7(); virtual void j8();   // 87..95
    virtual Rec* Get60();                                 // 0x180
};
extern Device* g_device;

struct Layer;
struct Notifier {
    virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3();
    virtual void Notify(Layer* l, int v, int k);         // 0x10
};
extern Notifier* g_notifier;

struct Sub0 { int Touch(); };                            // 0x4dbae0
struct Glob { char pad_0[0x40]; Sub0 m40; };
extern Glob* g_glob;

struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Mat4 { float m[16]; };

struct Ent { char pad_0[0x44]; int f44; };
struct Sub { Ent* Lookup(); };                           // 0x5103e0
struct Info { char pad_0[0x18]; Effect* fx; char pad_1c[8]; int* p24; };
#pragma pack(push, 4)
struct Item {
  char pad_0[0x40];
  Info* p40;           // +0x40
  int f44;             // +0x44
  int f48;             // +0x48
  struct Z { int a, b; } z4c[7];  // +0x4c
  void Clear() { for (int i = 0; i < 7; i++) { z4c[i].a = 0; z4c[i].b = 0; } }
  void Init(Layer* l);                         // 0x554150
  int Add(Layer* l, int z, const Mat4* m);     // 0x5524f0
};
#pragma pack(pop)
struct Seg { int Compute(Layer* l, Item* i); };   // 0x560770
struct Hnd { Seg* Get(); };                        // 0x55e160
struct Node { char pad_0[0x10]; Hnd val; };
struct Seg;
struct Iter { Node* n; Iter() {} Iter(const Iter& o) : n(o.n) {} };
struct Map {
  int a; Node* head;
  __forceinline Seg* First() { Seg* k = 0; Node* n = LowerBound(k).n; if (n == head) k = 0; else k = n->val.Get(); return k; }
  Iter LowerBound(Seg* const& k);                  // 0x55f350
};
struct Tbl;
struct Src { void Assign(Tbl* t); };              // 0x55e9f0
Src* Src_Create(int kind);                         // 0x55fa20
struct Tbl { char pad_0[0x40]; Sub m40; char pad_44[0xc]; Map m50; };
struct Getter { int Get(); };                      // 0x5391e0
struct Obj {
  char pad_0[0x264];
  int f264;                     // +0x264
  char pad_268[0x4b4 - 0x268];
  Getter g4b4;                  // +0x4b4
  char pad_4b8[0x558 - 0x4b8];
  unsigned h558;                // +0x558
  void BuildUv(Mat4* m);        // 0x549f80
};

void Table_GetIdAndFlag(Item* i, int z, int* out);                                   // 0x562db0
void Render_SubmitBatchLoop(Layer* l, int id, Item* i, int v, int a, int b, int c, int d); // 0x5630b0

struct Layer {
  Item* Alloc(int v);                                   // 0x5583f0
  Item* Build(Item* i, int z, Src* s, int seg);         // 0x55c7c0
};

__forceinline void BindPixelOffset(Effect* fx, float a, float b, float c, float d)
{
    Vec4 v[2]; { D3DSURFACE_DESC desc; Surface* surf; g_device->GetRenderTarget(&surf); surf->GetDesc(&desc); surf->Release(); v[0].x = -1.0 / (float)desc.Width; v[0].y = -1.0 / (float)desc.Height; } v[1].x = a; v[1].y = c; v[1].z = b; v[1].w = d; const char* hPx = fx->GetParameterByName(0, "PixelOffset"); const char* hTc = fx->GetParameterByName(0, "TexCoordinates"); fx->SetVector(hPx, &v[0]); fx->SetVector(hTc, &v[1]); FpState_End(fx);
}

struct Session {
  char pad_0[0x58];
  Src* m58;
  __forceinline Src* GetSrc() { Src* s = m58; if (!s) { s = Src_Create(4); m58 = s; } return s; }
  void HandleSessionAction(Layer* layer, void* objp, int val);
};

// FUNCTION: 00709ad0
void Session::HandleSessionAction(Layer* layer, void* objp, int val)
{
  Item* item;
  Seg* g;
  Rec* r;
  int v;
  Obj* obj = (Obj*)objp;
  HandleEntry e;
  if (!ResolveMid(&g_HandleTable[obj->h558 & 0xffff], obj->h558, e)) return;
  Tbl* const& t = *(Tbl* const*)&e.obj;
  if (!t) return;
  Map* m = &t->m50;
  g = m->First();
  g_glob->m40.Touch();
  g_notifier->Notify(layer, obj->f264, 2);
  item = layer->Alloc(0);
  if (!item) return;
  Mat4 mat;
  obj->BuildUv(&mat);
  if (!item->Add(layer, 0, &mat)) return;
  {
    Src* s = GetSrc();
    s->Assign(t);
    item->Init(layer);
    item = layer->Build(item, 0, s, g->Compute(layer, item));
  }
  if (!item) return;
  item->Init(layer);
  v = *item->p40->p24;
  if (!v) return;
  r = g_device->Get60();
  item->f44 = val;
  item->f48 = obj->g4b4.Get();
  for (int i = 0; i < 14; i++) ((int*)item->z4c)[i] = 0;
  int id;
  Table_GetIdAndFlag(item, 0, &id);
  BindPixelOffset(item->p40->fx, 0.0f, 0.0f, 1.0f, 1.0f);
  Ent* en = (t)->m40.Lookup();
  g_device->Set4b(en->f44);
  g_device->Set26(0, r->f4, r->f10);
  Render_SubmitBatchLoop(layer, id, item, v, 0, 5, 0, 2);
}
