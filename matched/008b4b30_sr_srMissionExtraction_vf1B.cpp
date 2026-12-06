// STATUS: 15.1% prologue (EH frame, cookie, aligned frame) and the two Build blocks are close; still differ: stack layout of the float locals, this in edi vs esi, the Guard vptr store (virtual dtor needed for the EH frame), and the handle-table loops (known LTCG xor/cmp pattern).
// sr::srMissionExtraction::vf1B, 1177 bytes. Final draft (v5). FLAGS: default.
struct Obj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6(int a);
  virtual void s7();
  virtual void s8();
  char pad_4[0x14];
  Obj* f18;
  void* f1c;
  char pad_20[0x58];
  int f78;
  char pad_7c[8];
  int f84;
};

struct HEntry {
  Obj* obj;
  unsigned int check;
};

struct OrderFormsrEvent {
  Obj* ctor_dtor(void* a, int* b, int c, int d, float* e, int f, int g, void* h);
};

struct IdTableX {
  Obj* GetValue_Dup(int a, int b, int c, int d, int e, int f, int g, int h);
};

struct SlotX { int GetValueIfValid(); };
struct ModeX { void Mode5(); };
struct TmpX { void SetHandle(int v); };

struct Guard {
  int state;
  virtual ~Guard() {}
};

extern "C" void* operator_new_100(unsigned int n);
extern void Obj_ClearMatchingSlots();
extern void Entity_CloneFromTemplate();
extern char* g_IdMgr;
extern int DAT_01277b08;
extern int DAT_01277b0c;
extern float g_f0;
extern float g_f1;
extern HEntry g_HandleTable[];

struct srMissionExtraction {
  void vf1B(unsigned int* param_2);
};

// FUNCTION: 008b4b30
void srMissionExtraction::vf1B(unsigned int* param_2) {
  unsigned int i = *param_2;
  char* self = (char*)this;
  Guard g;
  __declspec(align(16)) float m1[12];
  __declspec(align(16)) float m2[12];
  int local98[2];
  int local90[2];
  if (i <= 1) {
    if (((SlotX*)(self + 4 * i + 0x230))->GetValueIfValid() == 0 &&
        *(int*)(self + 4 * i + 0x248) == 0 &&
        (*(int*)(self + 8 * i + 0x200) != DAT_01277b08 ||
         *(int*)(self + 8 * i + 0x204) != DAT_01277b0c)) {
      float z0 = g_f0;
      float o1 = g_f1;
      float* v = (float*)(self + 12 * i + 0x260);
      m1[0] = z0; m1[1] = z0; m1[2] = z0; m1[4] = z0; m1[5] = z0; m1[6] = z0;
      m1[8] = v[0];
      m1[9] = v[1];
      float vz = v[2];
      m1[0] = o1; m1[4] = o1; m1[8] = o1;
      m1[11] = vz;
      void* raw = operator_new_100(0x100);
      g.state = 0;
      int* piVar4;
      if (raw == 0) {
        piVar4 = 0;
      } else {
        local98[0] = 3;
        piVar4 = (int*)((OrderFormsrEvent*)raw)->ctor_dtor(self + 8 * i + 0x200, local98, 3, 0, m1, 0, 0, (void*)Entity_CloneFromTemplate);
      }
      int uVar7 = 0;
      *(int**)(self + 4 * i + 0x248) = piVar4;
      g.state = -1;
      Obj* v2 = ((IdTableX*)(g_IdMgr + 0x9c))->GetValue_Dup(0, 0, 0, 0, 0, 0, 1, 0);
      Obj* o = *(Obj**)(self + 4 * i + 0x248);
      o->s6(0);
      TmpX t;
      t.SetHandle(0xfe);
      o->f84 = uVar7;
      o->f1c = (void*)Obj_ClearMatchingSlots;
      o->f18 = (Obj*)this;
      o->s2();
    }
  }
  if (((SlotX*)(self + 4 * (0x8f - i)))->GetValueIfValid() == 0 &&
      *(int*)(self + 4 * (0x95 - i)) == 0 &&
      (*(int*)(self + 8 * (0x43 - i)) != DAT_01277b08 ||
       *(int*)(self + 8 * (0x43 - i) + 4) != DAT_01277b0c)) {
    float z0 = g_f0;
    float o1 = g_f1;
    float* v = (float*)(self - 12 * i + 0x26c);
    m2[0] = z0; m2[1] = z0; m2[2] = z0; m2[4] = z0; m2[5] = z0; m2[6] = z0;
    m2[8] = v[0];
    m2[9] = v[1];
    float vz = v[2];
    m2[0] = o1; m2[4] = o1; m2[8] = o1;
    m2[11] = vz;
    void* raw = operator_new_100(0x100);
    g.state = 1;
    int* piVar6;
    if (raw == 0) {
      piVar6 = 0;
    } else {
      local90[0] = 3;
      piVar6 = (int*)((OrderFormsrEvent*)raw)->ctor_dtor(self + 8 * (0x43 - i), local90, 3, 0, m2, 0, 0, (void*)Entity_CloneFromTemplate);
    }
    *(int**)(self + 4 * (0x95 - i)) = piVar6;
    g.state = -1;
    Obj* v2 = ((IdTableX*)(g_IdMgr + 0x9c))->GetValue_Dup(0, 0, 0, 0, 0, 0, 1, 0);
    Obj* o = *(Obj**)(self + 4 * (0x95 - i));
    o->s6(0);
    TmpX t;
    t.SetHandle(0xfe);
    o->f84 = (int)piVar6;
    o->f1c = (void*)Obj_ClearMatchingSlots;
    o->f18 = (Obj*)this;
    o->s2();
  }
  int* p = (int*)(self + 0x240);
  for (int k = 2; k != 0; --k) {
    HEntry e = g_HandleTable[(*p) & 0xffff];
    if (e.check == (unsigned int)*p && e.obj != 0 && e.obj->f78 == 6) {
      ((ModeX*)e.obj)->Mode5();
      *p = 0;
    }
    p = p + 1;
  }
  int* q = (int*)(self + 0x234 - 4 * i);
  HEntry e2 = g_HandleTable[(*q) & 0xffff];
  if (e2.check == (unsigned int)*q && e2.obj != 0 && e2.obj->f78 == 6) {
    ((ModeX*)e2.obj)->Mode5();
    *q = 0;
  }
  int* r = (int*)(self + 0x238 + 4 * i);
  HEntry e3 = g_HandleTable[(*r) & 0xffff];
  if (e3.check == (unsigned int)*r && e3.obj != 0 && e3.obj->f78 == 6) {
    ((ModeX*)e3.obj)->Mode5();
    *r = 0;
  }
}
