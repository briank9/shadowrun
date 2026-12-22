// STATUS: 93.6% y-lerp has xmm2/xmm3 swapped (13 instructions); everything else is identical
// DOES: [AI] Bot sweeping its aim between two angles while firing.
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  void FromVec(const Vec3* v);   // 0x598270
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct V2 {
  float x, y;
};
struct Frame;
inline Vec3 ToYP(const Vec3* p) { Vec3 r; r.FromVec(p); return r; }
struct Frame { char pad_0[0x6c]; Vec3 pos; };
struct Sub {
  char pad_0[0xc4];
  float px, py, pz;           // +0xc4
  void SetFlagAndValue(float v);   // 0x5f4af0
};
struct Actor {
  char pad_0[0x170];
  Frame fa;                   // +0x170
  char pad_x[0x200 - 0x170 - sizeof(Frame)];
  Frame fb;                   // +0x200
  char pad_y[0x444 - 0x200 - sizeof(Frame)];
  char f444;                  // +0x444
  char pad_445[0x4f8 - 0x445];
  float tx, ty, tz;           // +0x4f8
  char Flag0x442();           // 0x5ce750
};

struct Bot {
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
  virtual void v38();
  virtual void v39();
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
  virtual void v80();
  virtual void v81();
  virtual void v82();
  virtual void v83();
  virtual void v84();
  virtual int vf154();
  virtual void v86();
  virtual void v87();
  virtual void v88();
  virtual void v89();
  virtual void v90();
  virtual void v91();
  virtual void v92();
  virtual void v93();
  virtual void v94();
  virtual void v95();
  virtual void v96();
  virtual void v97();
  virtual void v98();
  virtual void v99();
  virtual void v100();
  virtual void v101();
  virtual void v102();
  virtual void v103();
  virtual void v104();
  virtual void v105();
  virtual void v106();
  virtual void v107();
  virtual void v108();
  virtual void v109();
  virtual void v110();
  virtual void v111();
  virtual void v112();
  virtual void v113();
  virtual void v114();
  virtual void v115();
  virtual void v116();
  virtual void v117();
  virtual void v118();
  virtual void v119();
  virtual void v120();
  virtual void v121();
  virtual void Face(Vec3* v);                    // +0x1e8
  virtual void v123();
  virtual void v124();
  virtual void v125();
  virtual void v126();
  virtual void v127();
  virtual void v128();
  virtual void v129();
  virtual void v130();
  virtual void v131();
  virtual void v132();
  virtual void v133();
  virtual void v134();
  virtual void v135();
  virtual void v136();
  virtual void v137();
  virtual void v138();
  virtual void v139();
  virtual void v140();
  virtual void v141();
  virtual void v142();
  virtual void v143();
  virtual void v144();
  virtual void v145();
  virtual void v146();
  virtual void v147();
  virtual void v148();
  virtual Actor* GetTarget(int k);               // +0x254
  char pad_8[0x28];
  double time;                                   // +0x30
  char pad_38[0x1d8 - 0x38];
  Sub* sub;                                      // +0x1d8
};
struct Mgr {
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
  virtual float Get(int k, int v);               // +0x8c
};
extern Mgr* g_01277b7c;
struct FRange { float lo, hi; };
float Math_LerpWithFactor(FRange r);     // 0x4b2600

struct HandleEntry { Bot* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Bot* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Bot* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Cfg { char pad_0[0x14]; float scale; };   // +0x14

struct State_Fire {
  char pad_0[0x20];
  unsigned h;                // +0x20
  char pad_24[0x3c - 0x24];
  char checkDist;            // +0x3c
  char pad_3d[0x54 - 0x3d];
  int mode;                  // +0x54
  char stopOnDone;           // +0x58
  char pad_59[0x78 - 0x59];
  double t0;                 // +0x78
  double t1;                 // +0x80
  char flip;                 // +0x88
  char pad_89[3];
  float ax, ay;              // +0x8c
  char pad_94[4];
  float bx, by;              // +0x98
  char pad_a0[0xd4 - 0xa0];
  FRange range;              // +0xd4
  char pad_dc[0xfc - 0xdc];
  float valueScale;          // +0xfc
  Cfg* GetCfg();             // 0x81d0a0
  bool CheckDistance();      // 0x81de90
  void Finish();
};

extern const float g_fvZero, g_fvEps, g_fvHalfPi;
inline bool NearlyEqual(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_fvEps;
}
inline void Vec3::FromVec(const Vec3* v)
{
    float zero = g_fvZero;
    float horizontalSq = v->x * v->x + v->z * v->z;
    z = sqrtf(v->y * v->y + horizontalSq);
    if (NearlyEqual(z, zero)) {
        y = zero;
        x = zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (NearlyEqual(horizontal, zero)) {
        y = zero;
        x = v->y > zero ? -g_fvHalfPi : g_fvHalfPi;
        return;
    }
    y = zero;
    x = zero;
    if (!NearlyEqual(v->x, zero) || !NearlyEqual(v->z, zero))
        y = atan2f(v->x, v->z);
    if (!NearlyEqual(v->y, zero) || !NearlyEqual(horizontal, zero))
        x = -atan2f(v->y, horizontal);
    return;
}
// FUNCTION: 0081e8b0
void State_Fire::Finish()
{
  Cfg* cfg = GetCfg();
  Bot* bot = Resolve(&g_HandleTable[h & 0xffff], h);
  Sub* sub = bot->sub;
  Actor* tgt = bot->GetTarget(1);
  Frame* f = (tgt->Flag0x442() || tgt->f444) ? &tgt->fa : &tgt->fb;
  struct { Vec3 v; Vec3 yp; } k;
  k.yp.FromVec(&f->pos);
  k.v = k.yp;
  bot->Face(&k.v);
  if (!stopOnDone) return;
  Sub* s2 = bot->sub;
  if (bot->time > t1) {
    t0 = bot->time;
    t1 = Math_LerpWithFactor(range) * cfg->scale + t0;
    flip = !flip;
  }
  float f0 = (float)((bot->time - t0) / (t1 - t0));
  float t = f0;
  if (flip) t = 1.0f - f0;
  Vec3 fr = *(Vec3*)&ax;
  float x0 = ax;
  k.yp.y = (by - fr.y) * t + ay;
  k.yp.x = (bx - x0) * t + fr.x;
  struct { Vec3 d; Vec3 yp; } k2;
  k2.d.x = tgt->tx - sub->px;
  k2.d.y = tgt->ty - sub->py;
  k2.d.z = tgt->tz - sub->pz;
  k2.yp.FromVec(&k2.d);
  k.v.z = k2.yp.z;
  k.v.y = k2.yp.y + k.yp.y;
  k.v.x = k2.yp.x + k.yp.x;
  bot->Face(&k.v);
  if (mode == 1 && (!checkDist || CheckDistance())) {
    Mgr* m = g_01277b7c;
    s2->SetFlagAndValue(m->Get(6, bot->vf154()) * valueScale);
  }
}
