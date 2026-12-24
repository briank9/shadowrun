// STATUS: MATCH (Pack as ONE expression + color packed into a named local before the pos store fixed the vertex-1 x87 fld st(0); fmul [mem] scheduling)
// DOES: [HUD] Draws a picture or a coloured area of the HUD with four corners.
// NAME: HudRenderer::DrawQuad
// Render_DrawChildPassesColored
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline bool Resolve(volatile HandleEntry& e, const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  return a == b;
}

struct Vec4 { float x, y, z, w; };

struct Keys { char pad_0[0x44]; int f44; };
struct HandleB { unsigned h; Keys* Get(); };    // 0x5103e0
struct Owner { char pad_0[0x40]; HandleB hb; };
struct HandleA { unsigned h; Owner* Get(); };   // 0x510430
struct Model { char pad_0[0x70]; HandleA ha; };

struct Layer;
struct Item {
  char pad_0[0x3c];
  Model* model;                                 // +0x3c
  void Set16(Layer* l, int id, const Vec4* v);  // 0x5525d0
  void Init(Layer* l);                          // 0x554150
};
struct Elem { int f0; char pad[0x1c]; };
struct Seg { char pad_0[0x2c]; Elem* arr; int count; int Get(int i) { return arr[i].f0; } };
struct Src { Seg* Compute(Layer* l, Item* i); };    // 0x560770
struct Obj {
  Src* Refresh(Layer* l, Item* i);              // 0x55fc70
  bool ForEach(Layer* l, Item* i);              // 0x55e760
};
struct Layer {
  Item* Build(Item* i, int z, Obj* o, Seg* s);  // 0x55c7c0
};
struct Vec2 { float x, y; };
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
};
struct Vertex {
  Vec3 pos;
  unsigned color;
  Vec2 uv;
};
struct Params {
  Vec2 pos[4];
  Vec4 color[4];
  Vec2 uv[4];
  unsigned h;
  char pad_84[12];
  float value;
};

extern const float g_colorScale; // 0x00f1b184, 255.0f
__forceinline unsigned Pack(const Vec4& c) {
  return ((((unsigned)(c.w * g_colorScale) << 8 | ((unsigned)(c.x * g_colorScale) & 255)) << 8 | ((unsigned)(c.y * g_colorScale) & 255)) << 8 | ((unsigned)(c.z * g_colorScale) & 255));
}

struct Device {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void SetDecl(int d);   // +0x12c
};
extern Device* g_device;

bool Util_IsNull(int v);
int Table_GetIdAndFlag(Item* i, int b, int* out);
void Render_DispatchPasses(Layer* a1, int flag, Item* i, int id, int b, int k, int n, const Vertex* vertices, int stride);

struct Renderer {
  char pad_0[0x18];
  float w;      // +0x18
  float h;      // +0x1c
  __forceinline void Set(Vertex& v, Params* p, int i) {
    float x = (p->pos[i].x - 0.5) / (w * 0.5) - 1.0;
    float y = (h - (p->pos[i].y - 0.5)) / (h * 0.5) - 1.0;
    Vec3 p3;
    p3.x = x;
    p3.y = y;
    p3.z = 1.0f;
    unsigned col = Pack(p->color[i]);
    v.pos = p3;
    v.color = col;
    v.uv = p->uv[i];
  }
  void DrawChildPassesColored(Layer* a1, Params* p, Item* it);
};

// FUNCTION: 006f92e0
void Renderer::DrawChildPassesColored(Layer* a1, Params* p, Item* it)
{
  volatile HandleEntry e;
  if (!Resolve(e, p->h)) return;
  Obj* o = e.obj;
  if (!o) return;
  Src* src = o->Refresh(a1, it);
  if (!src) return;
  if (!e.obj->ForEach(a1, it)) return;
  Vertex vertices[4];  // Quad in triangle strip order.
  Set(vertices[0], p, 0);
  Set(vertices[1], p, 3);
  Set(vertices[2], p, 1);
  Set(vertices[3], p, 2);
  Seg* seg = src->Compute(a1, it);
  for (int i = 0; i < seg->count; i++) {
    if (!Util_IsNull(seg->Get(i))) continue;
    Item* item = a1->Build(it, 0, e.obj, seg);
    if (!item) continue;
    if (p->value >= 0.0f) {
      __declspec(align(16)) Vec4 a;
      a.x = p->value;
      a.y = 0.0f; a.z = 0.0f; a.w = 0.0f;
      item->Set16(a1, 0x14, &a);
    } else {
      __declspec(align(16)) Vec4 b;
      b.x = 1.0f;
      b.y = 0.0f; b.z = 0.0f; b.w = 0.0f;
      item->Set16(a1, 0x14, &b);
    }
    item->Init(a1);
    Owner* m = item->model->ha.Get();
    int flag;
    int id = Table_GetIdAndFlag(item, 0, &flag);
    Keys* k = m->hb.Get();
    g_device->SetDecl(k->f44);
    Render_DispatchPasses(a1, flag, item, id, 0, 5, 2, vertices, sizeof(Vertex));
  }
}
