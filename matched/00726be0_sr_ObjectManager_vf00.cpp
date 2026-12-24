// STATUS: MATCH
// DOES: [Objects] Adds a new object to the world, sends it to the other players when needed and tells the sound and menu parts.
// NAME: sr::ObjectManager::AddEntity
// sr::ObjectManager::vf00 (sister of 00726fc0 vf01): registers an added object; queues an EntityAddedChange
// when the manager is on and the object is special, notifies the sink, then calls the base add.
struct Tree { bool IsAncestorOf(void* t); };          // 0x488ca0
struct Entry8d {
  char pad_0[0x78];
  unsigned f78;         // +0x78
  char pad_7c[0x8d - 0x7c];
  bool b8d;             // +0x8d
};
struct Sub1c { Entry8d* Get(); };                      // 0x71eba0
struct GameObj {
  int pad_0;
  unsigned short id;    // +0x4
  short pad_6;
  Tree* tree;           // +0x8
  char pad_c[0x1c - 0xc];
  Sub1c sub;            // +0x1c
  char pad_1d[0x428 - 0x1d];
  bool b428;            // +0x428
  bool GetFlag3fc();    // 0x8d1120
};
struct EntityAddedChange {
  static void* operator new(unsigned size);
  static void operator delete(void* p);
  EntityAddedChange(GameObj* o);
  char d[0x40];
};
struct Msg;
extern Msg* g_msg;
struct Msg {
  int pad_0; int type; int a; int b; unsigned short id;
};
struct Sink {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void Send(Msg* m);
};
inline Msg* MakeMsg(int type, int id) { Msg* m = g_msg; m->type = type; m->a = 0; m->b = 0; m->id = (unsigned short)id; return m; }
struct Registry { void Insert(GameObj* o); };          // 0x4b7f90
struct ObjList { void PushBack(GameObj* o); };         // 0x724540
struct ObjMap { void Insert(GameObj* o); };            // 0x7245b0
extern Registry* g_registry;
extern void* g_cls1279f44;
extern Sink* g_sink;
extern void* g_cls1959d38;
extern void* g_cls1959ea8;
extern void* g_cls1959f38;

namespace sr {
struct ObjectManager {
  char pad_0[0x10d];
  bool flag;            // +0x10d
  char pad_10e[0x138 - 0x10e];
  ObjList list;         // +0x138
  char pad_139[0x148 - 0x139];
  ObjMap map;           // +0x148
  char pad_149[0x158 - 0x149];
  int f158;             // +0x158
  bool IsOn() const { return flag; }
  bool IsSpecial(GameObj* o);                 // 0x71f370
  void QueueApply(EntityAddedChange* p);      // 0x7249d0
  void Base00(GameObj* o);                    // 0x4ed280
  void vf00(GameObj* o);
};
}

// FUNCTION: 00726be0
void sr::ObjectManager::vf00(GameObj* o)
{
  if (IsOn()) {
    if (IsSpecial(o))
      QueueApply(new EntityAddedChange(o));
    g_registry->Insert(o);
    if (o->tree->IsAncestorOf(g_cls1959d38))
      list.PushBack(o);
    if (o->tree->IsAncestorOf(g_cls1959ea8)) {
      if (o->GetFlag3fc())
        map.Insert(o);
    } else if (o->tree->IsAncestorOf(g_cls1279f44)) {
      Sink* s = g_sink;
      if (s) {
        s->Send(MakeMsg(8, o->id));
        if (o->tree->IsAncestorOf(g_cls1959f38)) {
          Entry8d* e = o->sub.Get();
          if (e->b8d && (e->f78 & 0x3fffc) == 0xa4)
          {
            Sink* t = g_sink;
            t->Send(MakeMsg(0x1c, o->id));
          }
        }
      }
    }
  }
  if (o->tree->IsAncestorOf(g_cls1959d38) && o->b428)
    f158 = *(int*)&o->id;
  Base00(o);
}
