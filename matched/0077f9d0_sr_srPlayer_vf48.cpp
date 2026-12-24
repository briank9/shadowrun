// STATUS: MATCH
// DOES: [Voice chat] Lets the player call out to the team (events 0x4a to 0x4e). The line depends on who has the artifact: the player, his team or the enemy.
// NAME: sr::srPlayer::CallOut_4A
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Id {
  int value;
  Id(int v) { Set(v); }
  void Set(int v);                   // 0x4e8df0
  bool IsTypeTwo(const Id& other);   // 0x4e9f90
  bool TestFlag(const Id& other);    // 0x4e9f30
};

struct Node;
struct Tree { bool IsAncestorOf(Node* n); };   // 0x488ca0
extern Node* g_nodeA;            // 0x195417c
extern Node* g_nodeB;            // 0x1954164
extern Node* g_nodeC;            // 0x195414c

struct Target {
  char pad[0x80];
  Id rel;
  bool HasValidHandle();         // 0x88e160
};
struct Handle { unsigned h; Target* Get(); };   // 0x71eb40

struct Director {
  V64(a) V64(b) V16(c) V4(d)
  virtual void v148();
  virtual void v149();
  virtual void v150();
  virtual Handle* GetHandle(int k);
  virtual void v152();
  virtual int IsActive();
  virtual void v154();
  virtual void v155();
  virtual bool CheckPlayer(unsigned* id);
  V4(e)
  virtual void v161();
  virtual int GetId();
  char pad4[4];
  Tree* tree;
};
extern Director* g_director;      // 0x127905c

struct Vec3 {
  float x, y, z;
};
struct Transform { float basis[9]; Vec3 pos; };
struct ObjectHandle { Obj* Resolve(); }; // 0x4ce200
typedef Transform* (__thiscall *GetTransformFn)(Obj*, Obj*);
struct ObjVtable {
  void* pad[73];
  GetTransformFn GetTransform;
};
struct Obj {
  ObjVtable* vtable;
  char pad4[0x60 - 4];
  ObjectHandle parent;
};

struct RefStr {
  const wchar_t* str;
  RefStr(const wchar_t* s);   // 0x467320
  ~RefStr() throw();          // 0x40114f
};
struct Dispatcher {
  void ResolveAndForward(int order, Obj* actor, Obj* target, int a, int b, int c,
                         int d, int e, int f, const RefStr& text, int g); // 0x8ab490
};
Dispatcher* GetDispatcher();    // 0x8a3160

namespace sr {
struct srPlayer {
  V64(a)
  virtual void v64();
  virtual void v65();
  virtual Obj* Query(const Vec3& pos, int& a, int& b, bool& alt);
  char pad4[0x10 - 4];
  unsigned id;
  char pad14[0x11c - 0x14];
  unsigned h;
  char pad120[8];
  Id rel;
  void vf48();
};

// FUNCTION: 0077f9d0
void srPlayer::vf48()
{
  Obj* actor = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!actor) return;
  Director* director = g_director;
  bool flagged = false;
  bool special = false;
  bool typeTwo = false;
  if (director->IsActive()) {
    Target* t = director->GetHandle(0)->Get();
    if (!t) return;
    if (director->CheckPlayer(&id)) special = true;
    if (director->tree->IsAncestorOf(g_nodeA)) {
      if (t->rel.IsTypeTwo(rel)) typeTwo = true;
      else if (t->rel.TestFlag(rel)) flagged = true;
    } else if (director->tree->IsAncestorOf(g_nodeB)) {
      if (t->HasValidHandle()) {
        if (rel.IsTypeTwo(Id(director->GetId()))) typeTwo = true;
        else if (rel.TestFlag(Id(director->GetId()))) flagged = true;
      } else {
        flagged = false;
        typeTwo = true;
      }
    } else if (director->tree->IsAncestorOf(g_nodeC)) {
      flagged = false;
      typeTwo = true;
    }
  }
  GetTransformFn* getTransform = &actor->vtable->GetTransform;
  Transform* transform = (*getTransform)(actor, actor->parent.Resolve());
  Vec3 pos;
  pos.x = transform->pos.x;
  pos.y = transform->pos.y;
  pos.z = transform->pos.z;
  int a = 0, b = 0;
  bool alt = false;
  Obj* target = Query(pos, a, b, alt);
  if (typeTwo) {
    if (!special) {
      RefStr msg(L"");
      GetDispatcher()->ResolveAndForward(0x4a, actor, target, a, b, -1, 0, 0, 0, msg, 0);
    } else {
      RefStr msg(L"");
      GetDispatcher()->ResolveAndForward(0x4b, actor, actor, a, b, -1, 0, 0, 0, msg, 0);
    }
  } else if (flagged) {
    if (!alt) {
      RefStr msg(L"");
      GetDispatcher()->ResolveAndForward(0x4c, actor, target, a, b, -1, 0, 0, 0, msg, 0);
    } else {
      RefStr msg(L"");
      GetDispatcher()->ResolveAndForward(0x4d, actor, target, a, b, -1, 0, 0, 0, msg, 0);
    }
  } else {
    RefStr msg(L"");
    GetDispatcher()->ResolveAndForward(0x4e, actor, target, a, b, -1, 0, 0, 0, msg, 0);
  }
}
}
