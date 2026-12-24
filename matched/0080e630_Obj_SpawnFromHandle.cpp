// STATUS: MATCH
// DOES: [AI] Starts the search for a place from which the bot can see its hidden enemy; when that one has the artifact near a base, it goes for the base.
// NAME: sr::Bot_MoveToUncover::StartSearch
#define SLOT4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) {
    x = v.x; y = v.y; z = v.z;
    return *this;
  }
  float Length() const;
};

struct Transform { char pad[0x24]; Vec3 pos; };
struct Target {
  SLOT4(v0) SLOT4(v4)
  virtual void v8(); virtual void v9();
  virtual bool Check();
  char pad4[0xe0 - 4];
  Transform primary, secondary;
  char pad140[0x444 - 0x140];
  bool preferPrimary;
  bool IsActive();
};

struct Positions {
  int pad, a, b, c, d;
  volatile int e;
  Positions() : a(0), b(0), c(0), d(0), e(0) {}
  ~Positions();
};
struct Group { int v; Group(); Group(const Group&); };
struct Plan {
  int data[49];
  Plan();
  ~Plan();
  void Setup(const Vec3& start, const Vec3& end, int type, int mode, int color,
             const Group& group, int, int, Positions* positions, float range, int);
};
struct Info {
  char pad0[0x20];
  float f20;
  char pad24[0x14c - 0x24];
  float f14c;
  char pad150[0x178 - 0x150];
  int type;
};
struct Controller { void Notify(Plan*, float, float); };
struct State;
struct Actor {
  SLOT16(v0) SLOT16(v16) SLOT16(v32) SLOT16(v48) SLOT16(v64)
  SLOT4(v80) virtual void v84();
  virtual int GetColor();                         // 0x154
  virtual void v86(); virtual void v87();
  SLOT16(v88) SLOT4(v104) SLOT4(v108)
  virtual void v112(); virtual void v113(); virtual void v114();
  virtual Transform* Current();                   // 0x1cc
  SLOT4(v116) SLOT4(v120) SLOT4(v124)
  virtual void v128(); virtual void v129();
  virtual float* Distance();                      // 0x208
  virtual void v131();
  virtual Group GetGroup();                    // 0x210
  SLOT4(v133) SLOT4(v137) SLOT4(v141)
  virtual void v145(); virtual void v146();
  virtual Target* GetTarget(int);                  // 0x24c
  char pad4[0x1d8 - 4];
  Info* info;
  void Fill(State*, Positions*);
};

struct Bounds {
  Vec3 Center();
  Vec3 Extents();
};
float Vec3_DistanceAbsY(const Vec3&, const Vec3&);
struct Entry { char pad[0x128]; int key; };
struct EntryRef { Entry* Get(); };
struct Owner { char pad[0xf90]; EntryRef entry; };
struct OwnerRef { Owner* Resolve(); };
struct Child {
  char pad[0x44c];
  OwnerRef owner;
  bool HasValidOwner();
};
struct ChildRef { Child* Lookup(); };
struct ClassInfo { bool IsAncestorOf(ClassInfo*); };
struct World {
  SLOT16(v0) SLOT16(v16) SLOT16(v32) SLOT16(v48) SLOT16(v64) SLOT16(v80)
  SLOT4(v96) SLOT4(v100) virtual void v104(); virtual void v105();
  virtual bool IsReady();                         // 0x1a8
  SLOT16(v107) SLOT16(v123) SLOT4(v139) SLOT4(v143)
  virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150();
  virtual ChildRef* GetChild(int);                // 0x25c
  SLOT4(v152) virtual void v156(); virtual void v157();
  virtual Bounds* FindBounds(int*);               // 0x278
  int pad4;
  ClassInfo* type;
};
extern World* g_world;
extern ClassInfo* g_typeA;
extern ClassInfo* g_typeB;

struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    Actor* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct State {
  char pad0[0x20];
  unsigned handle;
  char pad24[0x40 - 0x24];
  Controller* controller;
  void Obj_SpawnFromHandle();
};

// FUNCTION: 0080e630
void State::Obj_SpawnFromHandle() {
  Actor* actor = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Target* target = actor->GetTarget(1);
  if (target) {
    actor->Distance();
    Transform* tr = (target->IsActive() || target->preferPrimary) ? &target->primary : &target->secondary;
    Vec3 end = tr->pos;
    Transform* current = actor->Current();
    Vec3 start;
    start.x = current->pos.x; start.y = current->pos.y; start.z = current->pos.z;
    Plan plan;
    Positions list;
    actor->Fill(this, &list);

    bool useBoundsCenter = false;
    if (target->Check()) {
      World* world = g_world;
      if ((world->type->IsAncestorOf(g_typeA) || world->type->IsAncestorOf(g_typeB)) && world->IsReady()) {
        Child* child = world->GetChild(0)->Lookup();
        if (child && child->HasValidOwner()) {
          Owner* owner = child->owner.Resolve();
          Entry* entry = owner->entry.Get();
          if (entry) {
            Bounds* bounds = world->FindBounds(&entry->key);
            if (bounds && Vec3_DistanceAbsY(start, bounds->Center()) - bounds->Extents().Length() < 30.0f) {
              end = bounds->Center();
              useBoundsCenter = true;
            }
          }
        }
      }
    }

    if (!useBoundsCenter) {
      if (*actor->Distance() > 10.0f) {
        Info* info = actor->info;
        plan.Setup(start, end, info->type, 2, actor->GetColor(), actor->GetGroup(), 0, 0, &list, 0.0f, 0);
      } else {
        Info* info = actor->info;
        plan.Setup(end, start, info->type, 4, actor->GetColor(), actor->GetGroup(), 0, 0, &list, 10.0f, 0);
      }
    } else {
      Info* info = actor->info;
      plan.Setup(start, end, info->type, 3, actor->GetColor(), actor->GetGroup(), 0, 0, &list, 5.0f, 0);
    }
    controller->Notify(&plan, actor->info->f20, actor->info->f14c);
  }
}
