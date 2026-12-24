// STATUS: MATCH
// DOES: [AI] Asks the path search for places around that a searching bot can reach.
// NAME: sr::State_Search::FindPlaces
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

struct Sub { int d[9]; };
struct Part { char pad[0x24]; Sub s; };
struct Info { char pad[0x14]; float f14; char p2[0x20 - 0x18]; float f20; char p3[0x14c - 0x24]; float f14c; char p4[0x178 - 0x150]; int f178; };

struct Snap {
  int d[49];
  Snap();
  ~Snap();
  void Build(Sub* a, Sub* b, int c, int k, int r1, int r2, int z0, int z1, int z2, float f, int z3);
};

struct Obj {
  virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
  virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
  virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
  virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
  virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
  virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac(); virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
  virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc(); virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc();
  virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec(); virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
  virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
  virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
  virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c(); virtual void v150();
  virtual int Get154();
  virtual void v158(); virtual void v15c();
  virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c(); virtual void v170(); virtual void v174(); virtual void v178(); virtual void v17c();
  virtual void v180(); virtual void v184(); virtual void v188(); virtual void v18c(); virtual void v190(); virtual void v194(); virtual void v198(); virtual void v19c();
  virtual void v1a0(); virtual void v1a4(); virtual void v1a8(); virtual void v1ac(); virtual void v1b0(); virtual void v1b4(); virtual void v1b8(); virtual void v1bc();
  virtual void v1c0(); virtual void v1c4(); virtual void v1c8();
  virtual Part* Get1cc();
  virtual void v1d0(); virtual void v1d4(); virtual void v1d8(); virtual void v1dc();
  virtual void v1e0(); virtual void v1e4(); virtual void v1e8(); virtual void v1ec(); virtual void v1f0(); virtual void v1f4(); virtual void v1f8(); virtual void v1fc();
  virtual void v200(); virtual void v204(); virtual void v208(); virtual void v20c();
  virtual int Get210(int* out);
  char pad[0x1d8 - 4];
  Info* info;
};

struct Sink { void Send(Snap* s, float a, float b); };

struct Actor {
  char pad[0x20];
  unsigned handle;
  char p2[0x44 - 0x24];
  float f44;
  Sink* sink;
  void BuildSnapshotBuffer();
};

// FUNCTION: 0083e3d0
void Actor::BuildSnapshotBuffer() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Snap snap;
  Info* inf = o->info;
  Part* p1 = o->Get1cc();
  Part* p2 = o->Get1cc();
  int x;
  snap.Build(&p2->s, &p1->s, inf->f178, 0xb, o->Get154(), o->Get210(&x), 0, 0, 0, f44, 0);
  Info* i2 = o->info;
  sink->Send(&snap, i2->f20, i2->f14c);
}
