// STATUS: MATCH
// DOES: [Objects] Checks whether an object belongs directly to the world and not to a sector of the map.
// NAME: Adept::Entity::IsLoose
struct Obj;
struct Mgr { char pad_0[0x98]; unsigned h; };
extern Mgr* g_12790c4;
struct VB {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual Obj* V();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct Entity {
  unsigned h;   // +0x0
  bool vf27();
};

// FUNCTION: 0052b3d0
bool Entity::vf27()
{
  unsigned* ph = &g_12790c4->h;
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o != ((VB*)this)->V()) return false;
  return true;
}
}
