// STATUS: 95.9% Inner loop uses different item and HUD registers and reloads this after the loop.
// DOES: [Game Mode] Extraction mode: puts the missing markers on the HUD of every active team member, two on a tracked object and one each at the positions of the own and the other team's marker.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap; // 0x11e86d8
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Obj;
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct WS {
  wchar_t* s;
  long* Rc() { return (long*)((char*)s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  void Assign(wchar_t* p);                    // 0x467320
  explicit WS(wchar_t* p) { Assign(p); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
extern const float g_zero;
inline const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
struct __declspec(align(16)) Color {
  float r, g, b, a;
  Color(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
};

inline const Color& Clear() { static Color c(0, 0, 0, 0); return c; }
struct Point { char pad[0x94]; bool flag; };
struct HUD {
  Point* Find(int key); // 0x8ff880
  int Add(Obj*, const WS&, const Vec3&, int, const Color&, const Color&, const Color&, const Color&,
          double, double, double, double, bool, bool); // 0x901870
  __forceinline int Attach(Obj* owner, const WS& label) {
    Color color(1.0f, 1.0f, 1.0f, 0.8f);
    return Add(owner, label, Zero(), 7, color, color, color, color, -1, 0, -1, -1, true, true);
  }
  __forceinline int Place(const Vec3& pos, const WS& label) {
    const Color& empty = Clear();
    Color color(1.0f, 1.0f, 1.0f, 0.8f);
    return Add(0, label, pos, 8, color, color, color, empty, -1, 0, 999999, 0.5, true, true);
  }
};

#define SLOTS4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define SLOTS16(n) SLOTS4(n##0) SLOTS4(n##1) SLOTS4(n##2) SLOTS4(n##3)
struct Item {
  SLOTS16(a) SLOTS16(b)
  virtual bool IsActive();                    // +0x80
  char pad4[0x564 - 4];
  int key[4];
  HUD* Lookup(); // 0x7c5550
  void InsertAtIndex(int slot, int id); // 0x7c7630
};
struct ItemList { int Count(); Item* Get(int i); }; // 0x4808c0 / 0x480a20
struct TeamId {
  int value;
  TeamId(int); // 0x4e8df0
  int Value() const { return value; }
};
struct Team {
  char pad[0x1c];
  ItemList list;
  char pad1d[0x2c - 0x1d];
  TeamId id;
};
struct Marker { Vec3 Front(); }; // 0x59e740
struct Label { unsigned v; wchar_t* Decode(); }; // 0x4ea990

struct Extraction {
  SLOTS16(a) SLOTS16(b) SLOTS16(c) SLOTS4(d0)
  virtual int TeamCount(); // +0xd0
  SLOTS4(d1) SLOTS4(d2)
  virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void Refresh(); // +0x100
  SLOTS16(e) SLOTS16(f) SLOTS16(g) SLOTS16(h) SLOTS16(i)
  SLOTS4(j0) SLOTS4(j1) SLOTS4(j2)
  virtual void v9d();
  virtual Marker* GetMarker(const TeamId&); // +0x278
  char pad4[0x410 - 4];
  unsigned handle;
  char pad414[0x42c - 0x414];
  Label labels[4];
  Team* GetTeam(int); // 0x4e70e0
  void Class_SyncEntityStates();

  __forceinline void AttachItem(Item* it, int slot, int label, Obj* owner) {
    int key = it->key[slot];
    HUD* hud = it->Lookup();
    if (hud && !hud->Find(key) && owner) {
      int id = hud->Attach(owner, WS(labels[label].Decode()));
      hud->Find(id)->flag = true;
      it->InsertAtIndex(slot, id);
    }
  }
  __forceinline void PlaceItem(Item* it, int slot, int label, const Vec3& pos) {
    int key = it->key[slot];
    HUD* hud = it->Lookup();
    if (hud && !hud->Find(key)) {
      int id = hud->Place(pos, WS(labels[label].Decode()));
      hud->Find(id)->flag = true;
      it->InsertAtIndex(slot, id);
    }
  }
};

#undef SLOTS16
#undef SLOTS4

// FUNCTION: 00765180
void Extraction::Class_SyncEntityStates()
{
  Refresh();
  Obj* owner = Resolve(handle);
  int teams = TeamCount();
  for (int i = 0; i < teams; ++i) {
    Team* team = GetTeam(i);
    Marker* local = GetMarker(team->id);
    TeamId opposite(1 - team->id.Value());
    Marker* other = GetMarker(opposite);
    Vec3 own, away;
    own = local->Front();
    away = other->Front();

    ItemList* list = &team->list;
    int count = list->Count();
    for (int j = 0; j < count; ++j) {
      Item* it = list->Get(j);
      if (!it || !it->IsActive()) continue;
      AttachItem(it, 0, 0, owner);
      AttachItem(it, 3, 1, owner);
      PlaceItem(it, 1, 2, own);
      PlaceItem(it, 2, 3, away);
    }
  }
}
