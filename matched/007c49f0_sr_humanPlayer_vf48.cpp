// STATUS: MATCH
// DOES: [Voice chat] Calls out to the team: shows a marker and sends the team a notice about the place near the player.
// NAME: sr::humanPlayer::CallOutPlace
// NOTE: J_ (x ? x : x) in vf48 is a no-code knob for the register of the copied lookup pointer.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Node {
  char pad_0[0x24];
  Vec3 pos;          // +0x24
};
struct HandleRef { void* Handle_ResolveObject(); };   // 0x004ce200
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
  virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
  virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
  virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
  virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48();
  virtual Node* GetNode(void* o);   // 0x124
  char pad_4[0x5c];
  HandleRef ref;     // +0x60
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Comp3 { void f91baa0(int k); };
struct Comp2 { Comp3* f78e260(int k); };
struct CompHandle { Comp2* f441f30(); };
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Table { void* FindMatchingEntry(Vec3* pos, float radius, int k); __forceinline void* FindNear(Vec3* p) { void* e = FindMatchingEntry(p, 0.0f, 0); if (!e) e = FindMatchingEntry(p, 1.0f, 0); return e; } };   // 0x0058ceb0
namespace sr { struct humanPlayer; }
struct Scene {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
  virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
  virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
  virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
  virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
  virtual Table* GetTable();   // 0x100
  char pad_4[0x57];
  bool active;       // +0x5b
  void Notify(sr::humanPlayer* p, int kind, void* entry, Table* x, unsigned char b); // 0x0075c300
};
extern Scene* g_scene;   // 0x0127905c

namespace sr {
struct humanPlayer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
  virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
  virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
  virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
  virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
  virtual void v40(); virtual void v41();
  virtual void Query(Vec3* pos, Table** x, int* y, bool* f);   // 0x108
  char pad_4[0x118];
  unsigned h;        // +0x11c
  char pad_120[0x29a - 0x120];
  unsigned char b29a; // +0x29a
  char pad_29b[0x690 - 0x29b];
  CompHandle comp;   // +0x690
  void BaseVf48();   // 0x0077f9d0
  void vf48();
};

// FUNCTION: 007c49f0
void humanPlayer::vf48()
{
  BaseVf48();
  Target* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) return;
  Comp2* c2 = comp.f441f30();
  if (c2) {
    Comp3* c3 = c2->f78e260(0x13);
    if (c3) c3->f91baa0(1);
  }
  Scene* s = g_scene;
  if (s->active) {
    Table* tbl = s->GetTable();
    Vec3 pos(o->GetNode(o->ref.Handle_ResolveObject())->pos);
    void* entry = J_(tbl)->FindNear(&pos);
    if (entry) {
      tbl = 0;
      int y = 0;
      bool f = false;
      Query(&pos, &tbl, &y, &f);
      s->Notify(this, 8, entry, tbl, b29a);
    }
  }
}
}
