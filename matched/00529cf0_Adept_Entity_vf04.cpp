// STATUS: MATCH
// DOES: [Objects] Takes an object out of its map cell and out of the world.
// NAME: Adept::Entity::Shutdown
// Adept::Entity::vf04: notifies the owner chain, the parent and the global listener.
struct Target;
struct Handle {
  unsigned h;
  Target* Resolve();   // 0x004ce200 Handle_ResolveObject
};
namespace Adept { struct Entity; }
struct Target {
  char pad_0[0x10];
  Handle parent;       // 0x10
};
struct Notifiable {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21();
  virtual void OnChildA(Adept::Entity* e);   // 0x88
  virtual void v23();
  virtual void OnChildB(Adept::Entity* e);   // 0x90
};
struct Listener {
  virtual void v00();
  virtual void OnAdd(Adept::Entity* e);      // 0x04
  virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
  virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16();
  virtual void Process(Adept::Entity* e);    // 0x5c
  virtual bool NeedsProcess(Adept::Entity* e); // 0x60
};
extern Listener* g_listener;   // 0x01279074

namespace Adept {
struct Entity {
  virtual void v00();
  char pad_4[0x24];
  unsigned flags;        // 0x28
  char pad_2c[0x30];
  Notifiable* owner;     // 0x5c
  Handle hOwner;         // 0x60
  bool TestFlag(int bit) const { return (flags >> bit) & 1; }
  void vf04();
};

// FUNCTION: 00529cf0
void Entity::vf04() {
  Listener* l = g_listener;
  if (!TestFlag(19)) {
    Target* t = hOwner.Resolve();
    if (t != 0) {
      Notifiable* p = (Notifiable*)t->parent.Resolve();
      if (p != 0) p->OnChildB(this);
    }
  }
  if (owner != 0) owner->OnChildA(this);
  if (!TestFlag(3)) {
    if (l != 0) l->OnAdd(this);
    flags |= 8;
  }
  if (l != 0) {
    if (l->NeedsProcess(this)) l->Process(this);
  }
}
}
