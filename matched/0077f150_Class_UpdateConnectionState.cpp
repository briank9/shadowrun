// STATUS: MATCH
// DOES: [Player] Checks every half second whether the player can see the artifact or the character that carries it.
// NAME: Player_UpdateArtifactVisible
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) F4 { float a, b, c, d; };
void Struct_CopyWithZeroTail(F4* dst, const Vec3* src);    // 0x609fd0

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                  // 0x126deec

struct Mat { Vec3 r[4]; char pad_30[0x30 - 0x30]; };
struct Blk { int d[0x30 / 4]; };

struct Entity;
struct Mgr { Entity* Lookup(); };       // 0x71eb40
struct World {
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
  virtual void v67();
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
  virtual void v93();
  virtual void v94();
  virtual void v95();
  virtual void v96();
  virtual Mgr* GetMgr(int i);
  virtual void v98();
  virtual int Count();
  virtual void v9a();
  virtual void v9b();
  virtual bool IsLocal(void* id);
};
extern World* g_world;                  // 0x127905c

struct HStore { int Resolve(); };       // 0x4ce200
struct HStore2 { int Resolve(); };      // 0x71ea70
struct Xf2;
struct Xform { Xf2* Select(); };      // 0x6a4fd0
struct Xf2 { Mat* Mul(Blk* out); };     // 0x528510
struct Entity {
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
  virtual Mat* GetMat(int h);
  char pad_4[0x60 - 4];
  HStore hs;
  char pad_61[0x44c - 0x61];
  HStore2 h44c;
  bool HasHandle();                     // 0x88e160
  Xform* GetXform();                    // 0x887af0
};


struct Blk2 { int d[0x30 / 4]; void Init(Blk* src); };   // 0x4ceb80
struct Tbl { char pad_0[0x10]; unsigned short key; };
struct TblHolder { Tbl* Find(); };      // 0x5bb620
struct Player {
  char pad_0[0xa0];
  TblHolder tbl;
  int Accepts(Entity* e);               // 0x5293e0
  void GetBlk(Blk* out);                // 0x7af4c0
  void GetPos(Vec3* out);               // 0x7ab420
  void GetExtra(Vec3* out);             // 0x77d520
};

struct __declspec(align(16)) Cast {
  int d[0x90 / 4];
  Cast* Init(Blk2* a, Vec3* b);          // 0x77d550
  bool Check(int a, int b);              // 0x5f8eb0
  float Len();                           // 0x5cea10
};

struct Queue {
  int Push(int kind, unsigned short key, F4* a, F4* b, int z);  // 0x585030
  int Lookup(int id, int z);                                    // 0x585340
};
extern Queue* g_queue;                   // 0x1279c1c

struct VH { Vec3 v; int h; VH() {} };
struct AB { F4 b; F4 a; };
struct BB { Blk b60; Blk2 b90; };
struct Conn {
  char pad_0[0x10];
  int id;
  char pad_14[0x29a - 0x14];
  char ready;
  char pad_29b[0x2a8 - 0x29b];
  double last;
  char pad_2b0[0x2c0 - 0x2b0];
  int query;
  char* Find(int h);                    // 0x77ee60
  void Update(Player* p);
};

// FUNCTION: 0077f150
void Conn::Update(Player* p) {
  if (g_clock->now - last > 0.5 && query == -1) {
    World* w = g_world;
    if (w->IsLocal(&id)) {
      last = g_clock->now;
      ready = 1;
      return;
    }
    if (!w->Count()) return;
    Entity* e = w->GetMgr(0)->Lookup();
    if (!e) return;
    int h = e->hs.Resolve();
    VH vh;
    vh.h = h;
    if (e->HasHandle()) {
      ready = 0;
      char* f = Find(e->h44c.Resolve());
      if (!f || !*f) return;
      ready = 1;
      return;
    }
    if (!h) return;
    if (!p->Accepts(e)) return;
    BB bb;
    p->GetBlk(&bb.b60);
    bb.b90.Init(&bb.b60);
    Xform* xf = e->GetXform();
    Blk bc0;
    Xf2* x2 = xf->Select();
    const Vec3& pr = x2 ? x2->Mul(&bc0)->r[3] : e->GetMat(vh.h)->r[3];
    vh.v = pr;
    Cast c;
    c.Init(&bb.b90, &vh.v);
    ready = 0;
    if (!c.Check(2, 2)) return;
    Vec3 pos;
    p->GetPos(&pos);
    c.Len();
    Vec3 ex;
    p->GetExtra(&ex);
    Tbl* t = p->tbl.Find();
    AB ab;
    Struct_CopyWithZeroTail(&ab.a, &pos);
    Struct_CopyWithZeroTail(&ab.b, &vh.v);
    unsigned short k = t->key;
    query = g_queue->Push(1, k, &ab.a, &ab.b, 0);
    return;
  }
  if (query == -1) return;
  switch (g_queue->Lookup(query, 0)) {
  case 3: query = -1; break;
  case 1: ready = 1; query = -1; break;
  case 0: ready = 0; query = -1; break;
  default: break;
  }
  last = g_clock->now;
}
