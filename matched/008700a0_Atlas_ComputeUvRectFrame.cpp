// STATUS: MATCH
// DOES: [Rendering] Draws the characters that enhanced vision shows through walls, coloured for friend or enemy and fainter with distance.
// NAME: sr::Vision::DrawSeenCharacters
#include <math.h>
#pragma intrinsic(fmod)

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
__forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }

struct __declspec(align(16)) Vec4 { float x, y, z, w; Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };

extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190

struct Node { bool IsAncestorOf(void* n); };   // 0x488ca0
extern void* g_1959cd0;
extern void* g_1279334;

struct Obj {
  char pad_0[8];
  Node* node;            // 0x08
  char pad_c[0xb4 - 0xc];
  Vec3 pos;              // 0xb4
  char pad_c0[0x1dc - 0xc0];
  float weight;          // 0x1dc
};
struct ObjRef { Obj* Get(); };   // 0x4ce200

struct Tex { char pad[0x5c]; unsigned short w; unsigned short h; };
struct Def {
  char pad_0[0xb8];
  float radius;          // 0xb8
  float pad_bc;
  float fc0;             // 0xc0
  float fc4;             // 0xc4
  char pad_c8[0x160 - 0xc8];
  float f160;
  float f164;
  Tex* GetTex();                     // 0x7e0f80
  int GetA(int id, int k);           // 0x7e0fb0
  int GetB(int id, int k);           // 0x7e1040
  int GetC(int id, int k);           // 0x7e10d0
};
struct DefRef { Def* Get(); };   // 0x86fc30

struct Target;
struct Linked {
  Target* Next();   // 0x93f060
};
struct Target {
  Linked* Resolve2();   // 0x71eb40
};
struct Entry {
  int pad_0;
  int id;           // 0x04
  float weight;     // 0x08
  Linked* Resolve();   // 0x71ea70
};
struct EntryArr { int count; int pad; Entry* data; };
struct List {
  char pad_0[8];
  Node* node;           // 0x08
  char pad_c[0x1c - 0xc];
  DefRef def;           // 0x1c
  char pad_20[0x5c - 0x20];
  EntryArr* entries;    // 0x5c
};
struct Mgr {
  char pad_0[0x60];
  ObjRef obj;           // 0x60
  List* Find(int k);    // 0x7d5e30
};
struct Registry { Mgr* Query(unsigned* id); };   // 0x71e760
extern Registry* g_registry;   // 0x1279074

struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;   // 0x126deec

struct Slot;
struct Ctx {
  Slot* AllocSlot(void* p);          // 0x5583f0
  void SetEntry(int v);              // 0x55cbf0
  void Release(Obj* o, Slot* s);     // 0x555780
};
struct Slot {
  char pad_0[0x1c];
  int type;                          // 0x1c
  void Add(Ctx* c, int key, Vec4* v);   // 0x5525d0
  void Init(Ctx* c);                    // 0x554150
};
struct Param { char pad[0x1c]; int type; };

void Table_SetEntryIfValid(Tex* t, int k);   // 0x546280
float Floor(float f);                         // 0x488550

// FUNCTION: 008700a0
void Atlas_ComputeUvRectFrame(Ctx* ctx, Param* p) {
  if (p->type != 0 && p->type != 0xe) return;
  Mgr* mgr;
  { unsigned id = 0; mgr = g_registry->Query(&id); }
  if (!mgr) return;
  List* list = mgr->Find(0xe);
  if (!list) return;
  if (!list->node->IsAncestorOf(g_1959cd0)) return;
  Def* def = list->def.Get();
  int count = list->entries->count;
  if (!count) return;
  Vec3 pos(mgr->obj.Get()->pos);
  Tex* tex = def->GetTex();
  Table_SetEntryIfValid(tex, 0x18);
  float z = g_zero;
  float t = (float)g_clock->time;
  Vec4 a(g_one, g_one, g_one, g_one);
  Vec4 b(z, g_one, def->f160 * t, z);
  if (tex) {
    float aspect = (float)tex->w / (float)tex->h;
    a.x = 0.5f / tex->w;
    a.y = 0.5f / tex->h;
    a.z = 800.0f / (tex->h * aspect);
    a.w = 450.0f / tex->h;
    t = (float)fmod(t / def->f164, aspect);
    b.x = Floor(t) / aspect;
    b.y = 1.0f / aspect;
  }
  Slot* slot = ctx->AllocSlot(p);
  if (!slot) return;
  slot->type = 10;
  slot->Add(ctx, 0x117, &a);
  slot->Add(ctx, 0x118, &b);
  slot->Init(ctx);
  for (int i = 0; i < count; i++) {
    Entry* e = &list->entries->data[i];
    Linked* h = e->Resolve();
    if (!h) continue;
    Obj* o = ((ObjRef*)((char*)h + 0x60))->Get();
    Vec3 op(o->pos); float dx = pos.x - op.x; float dy = pos.y - op.y; float dz = pos.z - op.z;
    float d2 = dx * dx + dy * dy + dz * dz;
    if (d2 > def->radius * def->radius) continue;
    float v = 1.0f - (d2 - def->fc0) * def->fc4;
    if (v < 0.0f) v = 0.0f;
    else if (v > 1.0f) v = 1.0f;
    float w = e->weight * v;
    if (w <= 0.0f) continue;
    ctx->SetEntry(def->GetA(e->id, 0x15));
    ctx->SetEntry(def->GetB(e->id, 0x16));
    ctx->SetEntry(def->GetC(e->id, 0x17));
    if (o->node->IsAncestorOf(g_1279334)) o->weight = w;
    ctx->Release(o, slot);
    Target* n = h->Next();
    if (n) {
      Linked* h2 = (Linked*)n->Resolve2();
      if (h2) {
        Obj* o2 = ((ObjRef*)((char*)h2 + 0x60))->Get();
        if (o2->node->IsAncestorOf(g_1279334)) o2->weight = w;
        ctx->Release(o2, slot);
      }
    }
  }
}
