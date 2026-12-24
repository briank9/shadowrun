// STATUS: MATCH
// DOES: [Map] Checks whether the sector at a given place may be visible from this sector.
// NAME: Adept::Sector::CanSeeSectorAt
struct TreeNode { bool IsAncestorOf(int id); };
struct Ent { char pad_0[8]; TreeNode* m8; char pad_c[0x140 - 0xc]; unsigned short idx; };
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual Ent* Get(int a);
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
struct Mgr { char pad_0[0x9c]; unsigned h; };
extern Mgr* g_12790c4;
extern int g_01279218;
struct srSector {
  char pad_4[0x12c]; unsigned* bits;
  virtual int vf2E(int a);
};
// FUNCTION: 004ff680
int srSector::vf2E(int a)
{
  unsigned* ph = &g_12790c4->h;
  Ent* e = Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Get(a);
  if (e->m8->IsAncestorOf(g_01279218)) {
    unsigned i = e->idx;
    if (!(bits[i >> 5] & (1 << (i & 0x1f))))
      return 0;
  }
  return 1;
}
