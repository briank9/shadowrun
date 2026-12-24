// STATUS: MATCH
// DOES: [Network] Carries out a world change: changes the seal of a minion.
// NAME: sr::MinionSealChange::Apply
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Handle { int h; Handle* Set(int v); };  // 0x4e8df0
struct Entity;
struct MinionDamageAppliedCallback {
    int data[2];
    MinionDamageAppliedCallback(Entity*) throw();
};
struct Type {
    bool IsA(Type*);
};
extern Type* g_effectType;

struct Effect;
struct EffectVtable {
    void* slots[0xf0 / 4];
    void (__thiscall *SetHandle)(Effect*, Handle*);
};
struct Effect {
    EffectVtable* vtable;
    int field04;
    Type* type;
    char pad0c[0x28 - 0xc];
    unsigned flags;
    char pad2c[0x174 - 0x2c];
    int kind;
    char pad178[0x290 - 0x178];
    MinionDamageAppliedCallback* callback;
    void SetSource(Entity*);
    void SetTarget(Entity*);
    void SetOwner(Entity*);
};
struct Template {
    char pad[0x120];
    int withSource[2];
    int withoutSource[2];
};
struct Templates { Template* Get(unsigned*); };
struct Manager {
    char pad[0x1c];
    Templates templates;
    void Add(Effect*, Entity*, Entity*);
};
struct Entity {
    char pad[0x80];
    Handle handle;
    void Notify(int);
    Manager* GetManager(int);
};
struct HandleRef {
    int h;
    HandleRef() : h(0) {}
    Entity* Get(unsigned short);
};
inline Entity* Lookup(unsigned short id) { HandleRef r; return r.Get(id); }
void SetRelation(Handle, Handle, int);
struct World {
    Effect* Create(int*, void*, int, int);
};
extern World* g_world;
void* GetInitBlock();

namespace sr {
struct MinionSealChange {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void vf04();
    int pad04, id;
    unsigned short owner, source, minion;
    unsigned key;
};
}

// FUNCTION: 0094b700
void sr::MinionSealChange::vf04() {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworldapply");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
        Log_PrintFormatted(p, "MinionSealChange Apply : %d:%d,%d", owner, minion, source);
    Entity* __restrict a = 0;
    if (owner)
        a = Lookup(owner);
    Entity* b = 0;
    if (minion)
        b = Lookup(minion);
    if (!a || !b)
        return;

    Handle h;
    h.Set(0xff);
    h = b->handle;
    SetRelation(h, a->handle, 2);
    SetRelation(a->handle, h, 2);
    b->Notify(id);
    Manager* manager = a->GetManager(0);
    if (!manager)
        return;
    Entity* other = 0;
    Effect* effect;
    if (source) {
        other = Lookup(source);
        World* world = g_world;
        effect = world->Create(manager->templates.Get(&key)->withSource, GetInitBlock(), 0, 2);
        effect->SetSource(other);
        effect->flags |= 0x100;
    } else {
        World* world = g_world;
        effect = world->Create(manager->templates.Get(&key)->withoutSource, GetInitBlock(), 0, 2);
    }
    if (effect && effect->type->IsA(g_effectType)) {
        effect->vtable->SetHandle(effect, &b->handle);
        effect->SetTarget(b);
        effect->SetOwner(b);
        effect->callback = new MinionDamageAppliedCallback(b);
        effect->kind = 0x13;
        manager->Add(effect, b, other);
    }
}
