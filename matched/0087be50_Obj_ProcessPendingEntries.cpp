// STATUS: MATCH
// DOES: [Magic] Makes all minions of the caster vanish when the round ends.
// NAME: sr::Minion::VanishAll
// Obj_ProcessPendingEntries: if the world flag is set, walk the pending list at +0xdc; for every live object
// check its threshold against its owner handle, fire vf 0x1d4(0) if our own handle at +0x1c is live, then remove it.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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
__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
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

struct World { char pad_0[0x10d]; char active; };
extern World* g_world;

struct Ref { unsigned handle; };
struct Node { Node* next; Node* prev; Ref* val; };

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
  virtual void v75(int a);   // +0x1d4
  char pad_4[0x1c - 4];
  unsigned owner;            // +0x1c
  bool CheckThresholdActive(Obj* o);   // 0x8dc880
};

struct Self {
  char pad_0[0x1c];
  unsigned handle;           // +0x1c
  char pad_20[0xdc - 0x20];
  Node* head;                // +0xdc
  void Remove(Obj* o);       // 0x87aad0
  void ProcessPending();
};

// FUNCTION: 0087be50
void Self::ProcessPending()
{
  if (g_world->active) {
    Node* n = head->next;
    while (n != head) {
      Ref* r = n->val;
      n = n->next;
      Obj* o = ResolvePre(&g_HandleTable[r->handle & 0xffff], r->handle);
      if (o) {
        if (o->CheckThresholdActive(ResolveMid(&g_HandleTable[o->owner & 0xffff], o->owner))) {
          if (ResolveMid(&g_HandleTable[handle & 0xffff], handle))
            o->v75(0);
        }
        Remove(o);
      }
    }
  }
}
