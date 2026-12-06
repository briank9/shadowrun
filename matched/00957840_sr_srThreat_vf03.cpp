// STATUS: 15.0% entry handle lookup now matches (volatile Resolve helper); frame 0x1c vs 0x18, the second flags branch shape and the float tail still differ
// sr::srThreat::vf03: threat score. Starts from gaia::Threat::vf03, adds bonuses from the handle-table
// unit (piVar9 here) and the manager, then scales by a table value from the manager.
#define VCALL0(R, p, off) (((R(__thiscall*)(void*))((*(void***)(p))[(off) / 4]))(p))
#define VCALL1(R, p, off, A, a) (((R(__thiscall*)(void*, A))((*(void***)(p))[(off) / 4]))(p, a))
#define VCALL2(R, p, off, A, a, B, b) (((R(__thiscall*)(void*, A, B))((*(void***)(p))[(off) / 4]))(p, a, b))

#include <math.h>
#pragma intrinsic(fabs)

struct HEntry {
  void* ptr;
  unsigned int chk;
};
extern HEntry g_HandleTable[];
__forceinline void* ResolveH(HEntry* p, unsigned h) {
  volatile HEntry* q = p;
  void* o = (void*)q->ptr; unsigned t = q->chk;
  volatile HEntry e;
  *(void**)&e.ptr = o;
  unsigned hh = h;
  e.chk = t;
  unsigned __int64 a = (unsigned)e.chk;
  unsigned __int64 b = hh;
  if (a == b) return (void*)e.ptr;
  return 0;
}
extern void* DAT_01277b7c;
extern void* DAT_0127905c;

struct Ext {
  unsigned int ResolveSelfC();
  char CheckActiveAndUpdate(unsigned int h);
  int EnsureRegistered();
  char GetNestedFlag404();
  char CanUseActionSlot(int slot);
  float* GetYawPitchAt78(double* out);
  char Flag0x442();
  char FlagAt0x443();
  void* GetHandleValue();
  int* LookupValueById();
  void* ResolvePtr();
  void* ResolveAtOffset0C();
};

struct Ctx {
  char pad_0[0x16b];
  char f16b;
  char pad_16c[0x1e8 - 0x16c];
  char f1e8;
  char pad_1e9[0x31f - 0x1e9];
  char f31f;
  char pad_320[0x404 - 0x320];
  char f404;
};

struct Unit {
  char pad_0[0x180];
  void* field_180;
  char pad_184[0x1d8 - 0x184];
  Ctx* field_1d8;
  char pad_1dc[0x488 - 0x1dc];
  float field_488;
};

namespace gaia {
struct Threat {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual float vf03();
  virtual void vf4();
};
}

namespace sr {
struct srThreat : gaia::Threat {
  char pad_4[0x14 - 0x4];
  unsigned int hA_14;
  char pad_18[0x148 - 0x18];
  char flag_148;
  char pad_149[0x16c - 0x149];
  short field_16c;
  char pad_16e[0x441 - 0x16e];
  char flags_441[8];
  char pad_449[0x46c - 0x449];
  int field_46c;
  char pad_470[0x480 - 0x470];
  double field_480;
  char pad_488[0x4d0 - 0x488];
  char flags_4d0[0x18];
  float field_4e8;
  virtual float vf03();
};
}

// FUNCTION: 00957840
float sr::srThreat::vf03() {
  Unit* u = (Unit*)ResolveH(&g_HandleTable[hA_14 & 0xffff], hA_14);
  if (u->field_1d8->f16b != 0 && ((Ext*)u)->EnsureRegistered() == 0 && flags_441[5] != 0) {
    return 0.0f;
  }
  if (flags_441[5] != 0) {
    unsigned int h = ((Ext*)((char*)u->field_1d8 + 0x10))->ResolveSelfC();
    if (((Ext*)DAT_0127905c)->CheckActiveAndUpdate(h)) {
      return 0.0f;
    }
  }
  float v = gaia::Threat::vf03();
  if (flags_4d0[0] == 0) {
    if (field_46c == 6) {
      v = field_4e8 + v;
    }
  } else {
    v = (float)((double)u->field_488 + (double)v);
    double d = field_480;
    if (4.0 < d) {
      return 0.0f;
    }
    if (d < 0.5) {
      v = (float)((double)v + 150.0);
    }
    d = field_480;
    v = v - (float)(d * d);
  }
  if (flag_148 == 0) {
    return v;
  }
  void* piVar6 = ((Ext*)((char*)this + 0x1c))->GetHandleValue();
  if (piVar6 == 0) {
    return v;
  }
  if (VCALL0(char, piVar6, 0xdc) != 0) {
    v = (float)((double)v + 10.0);
    VCALL0(void, piVar6, 0x230);
  }
  if (((Ext*)piVar6)->GetNestedFlag404() != 0 && u->field_1d8->f404 != 0) {
    v = (float)((double)v + 10000.0);
  }
  if (flags_4d0[0xb] != 0) {
    v = (float)((double)v + 400.0);
  }
  if (flags_4d0[9] != 0 && ((Ext*)u)->CanUseActionSlot(5) != 0) {
    v = (float)((double)v + 50.0);
  }
  double dStack_c;
  float* yp = ((Ext*)((char*)this + 0x3b0))->GetYawPitchAt78(&dStack_c);
  float ay = (float)fabs((double)yp[1]);
  if ((double)ay < 0.7853982) {
    v = (float)((double)v + 50.0);
  }
  if (VCALL0(void*, u->field_180, 0x14) == this) {
    v = (float)((double)v + 70.0);
  }
  if (VCALL0(void*, u, 0x258) == this) {
    v = (float)((double)v + 80.0);
    if (((Ext*)this)->Flag0x442() != 0) {
      v = (float)((double)v + 80.0);
    }
  }
  float r = VCALL0(float, piVar6, 0x174);
  if (r < 0.10000000149011612) {
    v = (float)((double)v + 100.0);
  } else {
    r = VCALL0(float, piVar6, 0x174);
    if (r < 0.3f) {
      v = (float)((double)v + 50.0);
    }
  }
  if (u->field_1d8->f1e8 != 0 && VCALL0(char, this, 0x10) != 0) {
    v = (float)((double)v + 200.0);
  }
  if (u->field_1d8->f31f != 0) {
    v = (float)((double)v + 100.0);
  }
  if (flags_4d0[5] != 0) {
    int* tbl = ((Ext*)((char*)piVar6 + 0x2e0))->LookupValueById();
    void* mgr = DAT_01277b7c;
    int id = VCALL0(int, u, 0x154);
    float a = VCALL2(float, mgr, 0x8c, int, 0x19, int, id);
    v = a * (float)tbl[0x460 / 4] + v;
    void* p2 = ((Ext*)((char*)tbl + 0x11c))->ResolvePtr();
    if (p2 != 0) {
      int id2 = VCALL0(int, u, 0x154);
      double b = VCALL2(float, mgr, 0x8c, int, 0x1a, int, id2);
      int e = VCALL0(int, p2, 0x2e4);
      v = (float)((double)e * b + (double)v);
    }
  }
  void* r2 = ((Ext*)VCALL0(void*, u, 0x284))->ResolveAtOffset0C();
  if (r2 != 0 && *(short*)((char*)r2 + 0x368) == field_16c) {
    int id = VCALL0(int, u, 0x154);
    float c = VCALL2(float, DAT_01277b7c, 0x8c, int, 0x18, int, id);
    v = c + v;
  }
  void* mgr2 = DAT_01277b7c;
  float fv;
  if (flags_441[5] == 0) {
    if (flags_4d0[5] == 0) {
      int id = VCALL0(int, u, 0x154);
      fv = VCALL2(float, mgr2, 0x8c, int, 0x13, int, id);
    } else {
      int id = VCALL0(int, u, 0x154);
      fv = VCALL2(float, mgr2, 0x8c, int, 0x14, int, id);
    }
  } else {
    if (flags_4d0[5] == 0) {
      int id = VCALL0(int, u, 0x154);
      fv = VCALL2(float, mgr2, 0x8c, int, 0x12, int, id);
    } else {
      int id = VCALL0(int, u, 0x154);
      fv = VCALL2(float, mgr2, 0x8c, int, 0x11, int, id);
    }
  }
  v = fv * v;
  if (((Ext*)this)->FlagAt0x443() == 0) {
    v = (float)((double)v * 0.5);
  }
  return v;
}
