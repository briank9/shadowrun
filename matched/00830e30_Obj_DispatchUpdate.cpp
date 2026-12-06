// Obj_DispatchUpdate: branches on state, calls helpers and vfuncs
// STATUS: 35.2% frame size off (0xc4 vs 0xb4, ebp/and esp frame reproduced with aligned locals); handle-table block A not matchable (memory note)
// FLAGS: /O2 /Gy /EHsc /GS-
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Buf48 { char b[48]; };
struct __declspec(align(16)) Buf12 { char b[12]; };
struct Mat { char pad_0[0x24]; Vec3 pos; };
struct Tree { char IsAncestorOf(int h); };
struct Entry {
  char pad_0[8];
  Tree* field_8;
  void Wrap(Vec3* a, char* b, int c);
};
struct Table { Entry* GetEntryIfValidB(); };
struct Registry { int* GetValueByKeyA(); };
struct Handle { unsigned ResolveSelfPtr(); };
struct Scene { Mat* ComputeAveragePosition(void* out, unsigned h); };
struct Mat3 { void ToEulerAngles(void* m); };

extern int DAT_019579e8;
extern int DAT_01957a30;
extern unsigned g_HandleTable[];
extern unsigned g_HandleTable_check[];
extern char* g_registry;

typedef void (__thiscall *VFn)(void* self, void* a, unsigned b);

struct Obj {
  int vtable;
  char pad_4[4];
  Tree* field_8;
  char pad_c[0x54 - 0xc];
  char* field_54;
  char pad_58[0x5c - 0x58];
  Scene field_5c;
  char pad_5d[0xf90 - 0x5d];
  Table field_f90;
  void DispatchUpdate(Obj* param_1);
};

// FUNCTION: 00830e30
void Obj::DispatchUpdate(Obj* param_1) {
  char local_40[60];
  char local_70[48];
  char local_a0[48];
  Buf12 local_ac;
  Vec3 local_b8;
  unsigned uVar3;
  char c = param_1->field_8->IsAncestorOf(DAT_019579e8);
  if (c != 0) {
    Entry* e = param_1->field_f90.GetEntryIfValidB();
    if (e != 0) {
      c = e->field_8->IsAncestorOf(DAT_01957a30);
      if (c != 0) {
        unsigned h = ((Handle*)(field_54 + 0x70))->ResolveSelfPtr();
        Mat* m = field_5c.ComputeAveragePosition(local_70, h);
        local_b8.x = m->pos.x;
        local_b8.y = m->pos.y;
        local_b8.z = m->pos.z;
        h = ((Handle*)(field_54 + 0x70))->ResolveSelfPtr();
        m = field_5c.ComputeAveragePosition(local_a0, h);
        ((Mat3*)(local_ac.b + 4))->ToEulerAngles(m);
        e->Wrap(&local_b8, local_ac.b, 1);
        int* p = ((Registry*)(g_registry + 0xc))->GetValueByKeyA();
        if (p != 0) {
          VFn* vt = *(VFn**)p;
          vt[25](p, &local_b8, (unsigned)local_ac.b);
        }
        return;
      }
    }
  }
  unsigned uVar5 = *(unsigned*)(field_54 + 0x70) & 0xffff;
  uVar3 = g_HandleTable[uVar5 * 2];
  if (g_HandleTable_check[uVar5 * 2] != *(unsigned*)(field_54 + 0x70)) uVar3 = 0;
  VFn* vt = *(VFn**)param_1;
  Mat* m = field_5c.ComputeAveragePosition(local_40, uVar3);
  vt[37](param_1, m, 0);
}
