// STATUS: 9.4% vtable-call shape and the two handle-table lookups are in place; the loads, branch and stack layout around the handle lookups differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct HEnt {
  void* obj;
  unsigned int check;
};
extern HEnt g_HandleTable[];

struct Target {
  char pad_0[0x7c];
  void* p7c;
  int i80;
  int i84;
  char pad_88[0x48];
  unsigned char b_d0;
};

struct Tree {
  char IsAncestorOf(int x);
};

struct Res {
  void* Resolve();
};

struct Obj458 {
  int pad_0[4];
  int i10;
  int i14;
};

extern int g_DAT_01942fa4;

void Archive_WriteWString(void* a, unsigned int v);

struct humanPlayer {
  char pad_0[0x8];
  Tree* tree_8;
  char pad_c[0x108 - 0xc];
  int field_108;
  char pad_10c[4];
  void* field_110;
  char pad_114[0x11c - 0x114];
  unsigned int field_11c;
  char pad_120[0x2e4 - 0x120];
  unsigned int hRef_2e4;
  char pad_2e8[0x458 - 0x2e8];
  Obj458 field_458;
  void vf0F(int* param_2, int unused);
};

// FUNCTION: 007c60f0
void humanPlayer::vf0F(int* param_2, int unused) {
  Target* iVar5;
  unsigned int uVar2 = hRef_2e4 & 0xffff;
  iVar5 = (Target*)g_HandleTable[uVar2].obj;
  if (g_HandleTable[uVar2].check != hRef_2e4) {
    iVar5 = 0;
  }
  uVar2 = field_11c & 0xffff;
  void* local_14 = g_HandleTable[uVar2].obj;
  unsigned int local_10 = g_HandleTable[uVar2].check;
  void* piVar4;
  if (local_10 == field_11c) {
    piVar4 = local_14;
  } else {
    piVar4 = 0;
  }
  unsigned int uVar3 = ((unsigned int (__thiscall*)(void*))((*(void***)piVar4)[8]))(piVar4);
  Archive_WriteWString(param_2, uVar3);
  unsigned char auStack_1d = iVar5->b_d0;
  ((void (__thiscall*)(void*, void*, int))((*(void***)param_2)[7]))(param_2, &auStack_1d, 1);
  local_14 = iVar5->p7c;
  local_10 = iVar5->i80;
  int uStack_c = iVar5->i84;
  ((void (__thiscall*)(void*, void*, int))((*(void***)param_2)[7]))(param_2, &local_14, 0xc);
  humanPlayer* s = 0;
  if (field_108 > 0) {
    s = (humanPlayer*)((Res*)field_110)->Resolve();
  }
  int pz[4] = {0, 0, 0, 0};
  if (s->tree_8->IsAncestorOf(g_DAT_01942fa4)) {
    Obj458* o = &s->field_458;
    pz[0] = o->i10;
    pz[1] = o->i14;
  }
  ((void (__thiscall*)(void*, void*, int))((*(void***)param_2)[7]))(param_2, &pz[1], 8);
}
