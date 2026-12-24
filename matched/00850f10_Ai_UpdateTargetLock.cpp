// STATUS: MATCH
// DOES: [AI] Lets a defending team react when an enemy is where it should not be, or when its reserve group has arrived.
// NAME: sr::teame_ctfDefend::React
struct Unit;
struct HandleEntry { Unit* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Unit* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Unit* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Squad {
  int CountNotMatching(int f);
  void SetMode(int m);
  char pad_0[0x208];
  int kind;
};
struct EntryList {
  Squad* GetNth(int i);
};
struct Vec3 { float x, y, z; };
struct Watcher {
  bool AnyMatches(void* p);
};
struct Unit {
  virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127();
  virtual bool IsEngaged();
  char pad_4[0x8c - 4];
  EntryList list;
  int CountByFlags(int a, int b);
  struct Eligible* FindFirst();
};
struct Eligible {
  virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35(); virtual void e36(); virtual void e37(); virtual void e38(); virtual void e39(); virtual void e40(); virtual void e41(); virtual void e42(); virtual void e43(); virtual void e44(); virtual void e45(); virtual void e46(); virtual void e47(); virtual void e48(); virtual void e49(); virtual void e50(); virtual void e51(); virtual void e52(); virtual void e53(); virtual void e54(); virtual void e55(); virtual void e56(); virtual void e57(); virtual void e58(); virtual void e59(); virtual void e60(); virtual void e61(); virtual void e62(); virtual void e63(); virtual void e64(); virtual void e65(); virtual void e66(); virtual void e67(); virtual void e68(); virtual void e69(); virtual void e70(); virtual void e71(); virtual void e72(); virtual void e73(); virtual void e74(); virtual void e75(); virtual void e76(); virtual void e77(); virtual void e78(); virtual void e79(); virtual void e80(); virtual void e81(); virtual void e82(); virtual void e83(); virtual void e84(); virtual void e85(); virtual void e86(); virtual void e87(); virtual void e88(); virtual void e89(); virtual void e90(); virtual void e91(); virtual void e92(); virtual void e93(); virtual void e94(); virtual void e95(); virtual void e96(); virtual void e97(); virtual void e98(); virtual void e99(); virtual void e100(); virtual void e101(); virtual void e102(); virtual void e103(); virtual void e104(); virtual void e105(); virtual void e106(); virtual void e107(); virtual void e108(); virtual void e109(); virtual void e110(); virtual void e111(); virtual void e112(); virtual void e113(); virtual void e114();
  virtual char* Info();
};
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;
struct World { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void Tick(); };
extern World* g_world;
extern const float g_lockRange;


struct Ai {
  char pad_0[0x40];
  unsigned handle;
  char pad_44[0x54 - 0x44];
  Vec3 pos;
  char pad_60[0x7c - 0x60];
  Watcher* w7c;
  Watcher* w80;
  char pad_84[0xa8 - 0x84];
  double lastTime;
  void Rebuild();
  bool Spawn(Vec3* p, Squad* s, float r, double dt);
  void UpdateTargetLock();
};


// FUNCTION: 00850f10
void Ai::UpdateTargetLock() {
  Unit* u = Resolve(&g_HandleTable[handle & 0xffff], handle);
  g_world->Tick();
  Squad* a = u->list.GetNth(0);
  Squad* b = u->list.GetNth(1);
  Squad* c = u->list.GetNth(2);
  if (a->CountNotMatching(1) != 0 || b->CountNotMatching(1) != 0) {
    if (u->CountByFlags(1, 1) <= 2)
      Rebuild();
    if (u->IsEngaged()) {
      Eligible* e = u->FindFirst();
      if (e) {
        if (w7c) {
          if (w7c->AnyMatches(e->Info() + 0x24)) {
            Rebuild();
            return;
          }
        }
        if (w80) {
          if (w80->AnyMatches(e->Info() + 0x24)) {
            Rebuild();
            return;
          }
        }
      }
    } else {
      if (c->CountNotMatching(1) > 0 && c->kind == 8) {
        bool r;
        if (w7c)
          r = Spawn((Vec3*)((char*)w7c + 0x48), c, g_lockRange, g_clock->now - lastTime);
        else
          r = Spawn(&pos, c, g_lockRange, g_clock->now - lastTime);
        if (r)
          c->SetMode(3);
      }
    }
  }
}
