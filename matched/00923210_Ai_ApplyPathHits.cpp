// STATUS: 97.9% J_(hits.begin) on the FindSlotByPair arg removes the base+off CSE; left: eax/ecx/edx rotation in the Pair copy (orig begin ecx, esp copy eax) and later begin reg (orig edx)
// Ai_ApplyPathHits: resolves the owner handle, looks up the entity and its slot record, then walks the 0x30-byte
// path-hit array: matching ids are applied through the owner (vf 0x13c) or rejected (0x7ab080 with +0xf8).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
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

struct Pair { int a, b; Pair(const int& x, const int& y) : a(x), b(y) {} Pair(const Pair& o) : a(o.a), b(o.b) {} };
struct SlotIdx { unsigned char i; };

struct Hit {
  Pair id;                 // +0x00
  char pad_8[0x10];
  int v;                   // +0x18
  char pad_1c[0xc];
  char flag;               // +0x28
  char pad_29[7];
};

struct Info {
  char pad_0[0xc8];
  float delay;             // +0xc8
  char pad_cc[0xc];
  int evA;                 // +0xd8
  char pad_dc[0x1c];
  int evB;                 // +0xf8
};

struct IdRec { char pad_0[0x10]; int a; int b; };
struct IdTable { IdRec* Lookup(); };          // 0x77d080
struct SlotObj { char pad_0[0x1c]; IdTable tbl; IdTable* Tbl() { return &tbl; } };
struct SlotH { SlotObj* Get(); };             // 0x71eb40

struct Entity {
  virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual void w86(); virtual void w87(); virtual void w88(); virtual void w89(); virtual void w90(); virtual void w91(); virtual void w92(); virtual void w93(); virtual void w94(); virtual void w95(); virtual void w96(); virtual void w97(); virtual void w98(); virtual void w99(); virtual void w100(); virtual void w101(); virtual void w102(); virtual void w103(); virtual void w104(); virtual void w105(); virtual void w106(); virtual void w107(); virtual void w108(); virtual void w109(); virtual void w110(); virtual void w111(); virtual void w112(); virtual void w113(); virtual void w114(); virtual void w115(); virtual void w116(); virtual void w117(); virtual void w118(); virtual void w119(); virtual void w120(); virtual void w121(); virtual void w122(); virtual void w123(); virtual void w124(); virtual void w125(); virtual void w126(); virtual void w127(); virtual void w128(); virtual void w129(); virtual void w130(); virtual void w131(); virtual void w132(); virtual void w133(); virtual void w134(); virtual void w135(); virtual void w136(); virtual void w137(); virtual void w138(); virtual void w139(); virtual void w140(); virtual void w141(); virtual void w142(); virtual void w143(); virtual void w144(); virtual void w145(); virtual void w146(); virtual void w147(); virtual void w148(); virtual void w149(); virtual void w150(); virtual void w151(); virtual void w152(); virtual void w153();
  virtual unsigned char GetSlot();                  // +0x268
  bool Check(int s);                      // 0x9403f0
  SlotH* SlotPtr(int s);                  // 0x93f0a0
  bool FindSlotByPair(Pair p);                // 0x940de0
  void Fire(int* ev);                         // 0x7ab080
};

struct EntH { Entity* Get(); };               // 0x71ea70
struct InfoTable { Info* Lookup(); };         // 0x753660
struct Globals { char pad_0[0x37c]; InfoTable infos; };
extern Globals* g_127905c;
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_126deec;

struct Owner {
  char pad_0[0x11c];
  EntH ent;                                   // +0x11c
  int Limit();                                // 0x7567c0
};

struct HitVec { int pad; Hit* begin; Hit* end; int Count() const; };  // 0x91f370

struct Self { char pad_0[0x460]; unsigned h; };

struct Ai {
  char pad_0[0x18];
  Self* self;                 // +0x18
  char pad_1c[0xf0 - 0x1c];
  double next;                // +0xf0
  char pad_f8[0x184 - 0xf8];
  HitVec hits;                // +0x184
  void ApplyPathHits();
};

struct OwnerV {
  virtual void v0();
};

static __forceinline void CallApply(Owner* o, int v, Hit* hp) {
  ((void (__thiscall*)(Owner*, Hit*, int))(*(void***)o)[0x13c / 4])(o, hp, v);
}

// FUNCTION: 00923210
void Ai::ApplyPathHits() {
  unsigned* ph = &self->h;
  volatile HandleEntry* q = &g_HandleTable[*ph & 0xffff];
  void* qo = q->obj; unsigned t = q->tag;
  unsigned hh = *ph;
  volatile HandleEntry e;
  e.obj = qo; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a != b) return;
  Owner* o = (Owner*)e.obj;
  if (!o) return;
  Entity* ent = o->ent.Get();
  if (!ent) return;
  Globals* g = g_127905c;
  Info* info = g->infos.Lookup();
  if (!info) return;
  union { unsigned char c; int i; } s; s.c = ent->GetSlot();
  if (!ent->Check(s.i)) return;
  IdRec* rec = ent->SlotPtr(s.i)->Get()->Tbl()->Lookup();
  int n = hits.Count();
  if (n <= 0) return;
  for (int i = 0; i < n; i++) {
    if (hits.begin[i].id.a == rec->a && hits.begin[i].id.b == rec->b) {
      int v = hits.begin[i].v;
      if (((Owner*)e.obj)->Limit() >= v && v >= 0 &&
          ent->FindSlotByPair(J_(hits.begin)[i].id) &&
          hits.begin[i].flag == 0) {
        Owner* oo = *(Owner**)&e.obj;
        ((void (__thiscall*)(Owner*, Hit*, int))(*(void***)oo)[0x13c / 4])(oo, &hits.begin[i], v);
        if (g_126deec->now > next) {
          ent->Fire(&info->evA);
          next = info->delay + g_126deec->now;
        }
      } else {
        ent->Fire(&info->evB);
      }
    }
  }
}
