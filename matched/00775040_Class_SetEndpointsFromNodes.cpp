// STATUS: MATCH
// DOES: [AI] Tells a summoned minion which character it has to stay with, whose it is and where that character stands.
// NAME: Minion_SetMaster
struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Info { char pad_0[0x24]; Vec3 pos; };
struct HObj {
  virtual void v000();
  virtual void v001();
  virtual void v002();
  virtual void v003();
  virtual void v004();
  virtual void v005();
  virtual void v006();
  virtual void v007();
  virtual void v008();
  virtual void v009();
  virtual void v00a();
  virtual void v00b();
  virtual void v00c();
  virtual void v00d();
  virtual void v00e();
  virtual void v00f();
  virtual void v010();
  virtual void v011();
  virtual void v012();
  virtual void v013();
  virtual void v014();
  virtual void v015();
  virtual void v016();
  virtual void v017();
  virtual void v018();
  virtual void v019();
  virtual void v01a();
  virtual void v01b();
  virtual void v01c();
  virtual void v01d();
  virtual void v01e();
  virtual void v01f();
  virtual void v020();
  virtual void v021();
  virtual void v022();
  virtual void v023();
  virtual void v024();
  virtual void v025();
  virtual void v026();
  virtual void v027();
  virtual void v028();
  virtual void v029();
  virtual void v02a();
  virtual void v02b();
  virtual void v02c();
  virtual void v02d();
  virtual void v02e();
  virtual void v02f();
  virtual void v030();
  virtual void v031();
  virtual void v032();
  virtual void v033();
  virtual void v034();
  virtual void v035();
  virtual void v036();
  virtual void v037();
  virtual void v038();
  virtual void v039();
  virtual void v03a();
  virtual void v03b();
  virtual void v03c();
  virtual void v03d();
  virtual void v03e();
  virtual void v03f();
  virtual void v040();
  virtual void v041();
  virtual void v042();
  virtual void v043();
  virtual void v044();
  virtual void v045();
  virtual void v046();
  virtual void v047();
  virtual void v048();
  virtual void v049();
  virtual void v04a();
  virtual void v04b();
  virtual void v04c();
  virtual void v04d();
  virtual void v04e();
  virtual void v04f();
  virtual void v050();
  virtual void v051();
  virtual void v052();
  virtual void v053();
  virtual void v054();
  virtual void v055();
  virtual void v056();
  virtual void v057();
  virtual void v058();
  virtual void v059();
  virtual void v05a();
  virtual void v05b();
  virtual void v05c();
  virtual void v05d();
  virtual void v05e();
  virtual void v05f();
  virtual void v060();
  virtual void v061();
  virtual void v062();
  virtual void v063();
  virtual void v064();
  virtual void v065();
  virtual void v066();
  virtual void v067();
  virtual void v068();
  virtual void v069();
  virtual void v06a();
  virtual void v06b();
  virtual void v06c();
  virtual void v06d();
  virtual void v06e();
  virtual void v06f();
  virtual void v070();
  virtual void v071();
  virtual void v072();
  virtual Info* GetInfo();   // +0x1cc
};
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node { int pad_0; int val; char pad_8[0x7c]; unsigned h; };

struct Cls {
  char pad_0[0x44c];
  int a;      // +0x44c
  int b;      // +0x450
  Vec3 pos;   // +0x454
  void SetPtrField284(HObj* o);
  void SetEndpointsFromNodes(Node* n1, Node* n2);
};

// FUNCTION: 00775040
void Cls::SetEndpointsFromNodes(Node* n1, Node* n2)
{
  if (n1) a = n1->val; else a = 0;
  if (n2) b = n2->val; else b = 0;
  HObj* o = Resolve(&g_HandleTable[n1->h & 0xffff], n1->h);
  SetPtrField284(o);
  pos = o->GetInfo()->pos;
}
