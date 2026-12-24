// STATUS: MATCH
// DOES: [Map] Adds the mesh of loose debris to the world.
// NAME: sr::DebrisMesh::AddToWorld
struct Vec3 { float x, y, z; };
struct V3 { float x,y,z; V3(const Vec3& o):x(o.x),y(o.y),z(o.z){} V3(float a,float b,float c):x(a),y(b),z(c){} };
struct Node;
struct Tree { bool IsAncestorOf(Node* n); };
struct Entry { char pad[8]; Tree* tree; void Attach(struct DebrisMesh* m); };
struct Obj { char pad[0x40]; Vec3 pos; };
struct Space {
  char pad[0x140]; unsigned short index;
  Entry* FindColliding(Obj* o);
  void Insert(struct DebrisMesh* m);
};
struct World {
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
  virtual Space* GetSpace(const V3& p);
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Game { char pad[0x9c]; unsigned world; };
extern Game* g_Game;
extern Node* g_rootNode;

struct DebrisMesh {
  char pad[0x30];
  int index;
  unsigned obj;
  void vf14(int);
};

// FUNCTION: 008e8440
void DebrisMesh::vf14(int)
{
  Obj* o = (Obj*)ResolveMid(&g_HandleTable[obj & 0xffff], obj);
  unsigned* ph = &g_Game->world;
  World* w = (World*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
  Space* s = w->GetSpace(V3(o->pos));
  Entry* e = s->FindColliding(o);
  if (e && e->tree->IsAncestorOf(g_rootNode)) {
    e->Attach(this);
    index = s->index;
    return;
  }
  s->Insert(this);
  index = s->index;
}
