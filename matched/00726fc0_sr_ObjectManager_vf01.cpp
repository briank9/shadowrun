// STATUS: MATCH
// DOES: [Objects] Removes an object from the world and sends this to the other players when needed.
// NAME: sr::ObjectManager::RemoveEntity
struct Tree { bool IsAncestorOf(void* t); };          // 0x488ca0
struct GameObj {
  int pad_0;
  unsigned short id;    // +0x4
  short pad_6;
  Tree* tree;           // +0x8
  char pad_c[0xa0 - 0xc];
  unsigned short fa0;   // +0xa0
  char pad_a2[0x428 - 0xa2];
  bool b428;            // +0x428
  bool GetFlag3fc();    // 0x8d1120
};
struct EntityRemovedChange {
  static void* operator new(unsigned size);
  static void operator delete(void* p);
  EntityRemovedChange(GameObj* o);
  char d[0x10];
};
struct Msg;
extern Msg* g_msg;
struct Msg {
  int pad_0; int type; int a; int b; unsigned short id;
  static Msg* Make(int id) { Msg* m = g_msg; m->type = 9; m->a = 0; m->b = 0; m->id = (unsigned short)id; return m; }
};
struct Sink {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void Send(Msg* m);
};
struct Registry { void Remove(GameObj* o); };          // 0x4b7c10
struct Pool { void Release(GameObj* o); };             // 0x480b20
extern Registry* g_registry;
extern void* g_cls1279f44;
extern Sink* g_sink;
extern Msg* g_msg;
extern void* g_cls1959d38;
extern void* g_cls1959ea8;

namespace sr {
struct ObjectManager {
  char pad_0[0x10d];
  bool flag;            // +0x10d
  char pad_10e[0x148 - 0x10e];
  Pool pool;            // +0x148
  char pad_149[0x158 - 0x149];
  int f158;             // +0x158
  bool IsOn() const { return flag; }
  bool IsSpecial(GameObj* o);                 // 0x71f370
  void QueueApply(EntityRemovedChange* p);    // 0x7249d0
  void Base01(GameObj* o);                    // 0x4eb5d0
  void vf01(GameObj* o);
};
}

// FUNCTION: 00726fc0
void sr::ObjectManager::vf01(GameObj* o)
{
  if (IsOn()) {
    if (IsSpecial(o))
      QueueApply(new EntityRemovedChange(o));
    g_registry->Remove(o);
    if (o->tree->IsAncestorOf(g_cls1279f44) && o->fa0 != 0) {
      Sink* s = g_sink;
      if (s) {
        s->Send(Msg::Make(o->id));
      }
    }
  }
  if (o->tree->IsAncestorOf(g_cls1959d38) && o->b428)
    f158 = 0;
  if (o->tree->IsAncestorOf(g_cls1959ea8) && o->GetFlag3fc())
    pool.Release(o);
  Base01(o);
}
