// STATUS: MATCH
// DOES: [AI] Picks a firing place of the squad from which the target can be seen, one check of the view after the other.
// NAME: sr::State_MoveToFire::FindFiringPlace
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Mount { char pad_0[0x24]; Vec3 pos; };
struct Weapon {
  char pad_0[0xe0];
  Mount m_e0;               // +0xe0
  Mount m_110;              // +0x110
  char pad_x[0x16c - 0x110 - sizeof(Mount)];
  int f16c;                 // +0x16c
  char pad_170[0x444 - 0x170];
  bool b444;                // +0x444
  bool IsAlt();             // 0x5ce750
};

struct Cfg { char pad_0[0x144]; float h144; float h148; char pad_14c[0x173 - 0x14c]; char b173; };
struct Point { char pad_0[0xc]; Vec3 pos; };

struct Obj {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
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
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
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
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v4a();
  virtual void v4b();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void v4f();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual void v65();
  virtual void v66();
  virtual unsigned* GetHandle();          // 0x19c
  virtual void v68();
  virtual void v69();
  virtual void v6a();
  virtual void v6b();
  virtual void v6c();
  virtual void v6d();
  virtual void v6e();
  virtual void v6f();
  virtual void v70();
  virtual void v71();
  virtual void v72();
  virtual void v73();
  virtual void v74();
  virtual void v75();
  virtual void v76();
  virtual void v77();
  virtual void v78();
  virtual void v79();
  virtual void v7a();
  virtual void v7b();
  virtual void v7c();
  virtual void v7d();
  virtual void v7e();
  virtual void v7f();
  virtual void v80();
  virtual void v81();
  virtual void v82();
  virtual void v83();
  virtual void v84();
  virtual void v85();
  virtual void v86();
  virtual void v87();
  virtual void v88();
  virtual void v89();
  virtual void v8a();
  virtual void v8b();
  virtual void v8c();
  virtual void v8d();
  virtual void v8e();
  virtual void v8f();
  virtual void v90();
  virtual void v91();
  virtual void v92();
  virtual struct Weapon* GetWeapon(int k);  // 0x24c
  char pad_4[0x1d4];
  Cfg* cfg;                 // +0x1d8
  int ValidateSlotMatch(int v);                                       // 0x5c2290
  int CheckPos(Vec3* from, int* w, Vec3* to, char flag, bool* out);   // 0x5c0d30
};

struct Table {
  char pad_0[0x204];
  Point** pts;              // +0x204
  bool TestLookupMatch(Obj* want, int idx);   // 0x5a5140
  bool Test(Obj* w, const int& i) { return TestLookupMatch(w, i); }
};

template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<Obj> g_HandleTable[];

template<class T> __forceinline T* ResolveMid(HandleEntry<T>* p, unsigned h) {
  volatile HandleEntry<T>* q = p;
  T* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry<T> e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
template<class T> __forceinline T* ResolvePre(HandleEntry<T>* p, unsigned h) {
  volatile HandleEntry<T>* q = p;
  T* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry<T> e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Entry { int id; int f4; int res; };

namespace sr {
struct State_MoveToFire {
  char pad_0[0x20];
  unsigned field_20;        // +0x20
  char pad_24[0x48 - 0x24];
  Entry* begin;             // +0x48
  Entry* end;               // +0x4c
  int pad_50;
  Entry* it;                // +0x54
  int FindTarget();
};

// FUNCTION: 00838e50
int State_MoveToFire::FindTarget() {
  int result = -1;
  Obj* self = ResolveMid(&g_HandleTable[field_20 & 0xffff], field_20);
  unsigned* ph = self->GetHandle();
  Table* tbl = (Table*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
  Weapon* w = self->GetWeapon(1);
  if (!w)
    return -1;
  Mount* m;
  if (w->IsAlt() || w->b444)
    m = &w->m_e0;
  else
    m = &w->m_110;
  Vec3 pos(m->pos);
  Entry* e;
  for (e = begin; e != end; e++) {
    if (e->res == -1)
      continue;
    if (tbl && tbl->TestLookupMatch(self, e->id)) {
      switch (self->ValidateSlotMatch(e->res)) {
      case 0:
      case 3:
        e->id = -1;
        break;
      case 1:
        return e->id;
      case 2:
        result = -2;
        break;
      }
    } else
      e->id = -1;
  }
  for (it = begin; it != end; it++) {
    if (tbl && tbl->Test(self, it->id)) {
      Entry* c = it;
      Cfg* cfg = self->cfg;
      char flag = cfg->b173;
      Vec3 tp(tbl->pts[c->id]->pos); float y = tp.y;
      float h;
      if (flag)
        h = cfg->h148;
      else
        h = cfg->h144;
      tp.y += h;
      bool out;
      Vec3 from(pos);
      c->res = self->CheckPos(&from, &w->f16c, &tp, flag, &out);
      if (it->res == -1) {
        if (out)
          return it->id;
        it->id = -1;
      } else
        result = -2;
    } else
      it->id = -1;
  }
  return result;
}
}
