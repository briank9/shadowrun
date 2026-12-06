// STATUS: 17.6% handle-table entry copies (known link-time/LTCG shape, not matchable yet); frame size 0x18 vs 0x24 and the dtor call/tail calls (0x5f0140, 0x599460, Action/GetField helpers) not modelled
// sr::State_Patrol::vf36: __thiscall, EH frame + cookie, local 6-int object with a dtor, handle-table lookups,
// vtable calls on this. The handle-table lookup pattern is the known link-time (/GL) shape from INSTRUCTIONS.md.
struct StateBase { void vf36(); };
extern int g_HandleTable[];                      // 0x11e8cf0: {ptr, check} pairs, 8 bytes each

struct PatrolTmp {
  int a[6];
  ~PatrolTmp();                                  // 0x599460
};

struct State_Patrol {
  char pad_0[0x20];
  unsigned handle20;                             // +0x20
  char pad_24[0x54 - 0x24];
  int field54;                                   // +0x54
  void vf36();
  void Anim_UpdateRandomizedValue();             // 0x8031c0
  void vf26C(PatrolTmp* out);                    // vtable slot 0x26c
  void* vf19C();                                 // vtable slot 0x19c
  int vf1CC();                                   // vtable slot 0x1cc
  void* vf210(void*, void*, float, int, int, int);  // vtable slot 0x210
  void vf_bdcd0(void* a, int b, void* c, int d); // 0x5bdcd0, args: (ebp+0x24, edi+0xc, 10, eax)
};

// FUNCTION: 008037a0
void State_Patrol::vf36() {
  PatrolTmp tmp;
  StateBase* base = (StateBase*)this;
  base->vf36();

  unsigned h = handle20 & 0xffff;
  int piVar6 = g_HandleTable[h * 2];
  unsigned chk = g_HandleTable[h * 2 + 1];
  if (chk != handle20) piVar6 = 0;

  unsigned* puVar2 = (unsigned*)vf19C();
  int iVar3 = g_HandleTable[(*puVar2 & 0xffff) * 2];
  unsigned chk2 = g_HandleTable[(*puVar2 & 0xffff) * 2 + 1];
  if (chk2 != *puVar2) iVar3 = 0;
  if (*(int*)(iVar3 + 0x1c8) == 0) {
    iVar3 = 0;
  } else {
    iVar3 = (*(int*)(iVar3 + 0x1cc) - *(int*)(iVar3 + 0x1c8)) >> 2;
  }
  field54 = iVar3;
  Anim_UpdateRandomizedValue();

  tmp.a[0] = 0;
  tmp.a[1] = 0;
  tmp.a[2] = 0;
  tmp.a[3] = 0;
  tmp.a[4] = 0;
  tmp.a[5] = 0;
  vf26C(&tmp);

  puVar2 = (unsigned*)vf19C();
  iVar3 = g_HandleTable[(*puVar2 & 0xffff) * 2];
  if (g_HandleTable[(*puVar2 & 0xffff) * 2 + 1] != *puVar2) iVar3 = 0;
  iVar3 = *(int*)(*(int*)(iVar3 + 0x1c8) + field54 * 4);
  int iVar4 = vf1CC();
  void* r = vf210(0, 0, 0.5f, 0, 0, 0);
  iVar3 = iVar3 + 0xc;
  iVar4 = iVar4 + 0x24;
  vf_bdcd0((char*)iVar4, iVar3, (void*)10, 0);
  (void)r;
}
