// STATUS: 7.4% body not built: the handle-table entry copy (mov [esp+x], ecx + xor-zero compares) is the known link-time pattern; the frame and the big flag-check structure are not matched yet
// FUNCTION: 008b5f00
struct HandleEntry { void* obj; unsigned int check; };
extern HandleEntry g_HandleTable[];
extern int DAT_01277b08;
extern int DAT_01277b0c;
extern int DAT_01106d90;
extern int DAT_012790c4;
extern int DAT_011e86d8;
extern float DAT_00f1b18c;
extern float DAT_00f1b190;
void* Alloc_0x100(unsigned int);
int IdTable_GetValue_Dup(int, int, int, int, int, int, int, int);
void Class_VCallDC_Mode5();
void Slots_UpdateOnRemove();

struct Holder {
  void* p;
  void SetHandle(int h);
};

struct OrderFormsrEvent {
  virtual ~OrderFormsrEvent();
  OrderFormsrEvent* ctor_dtor(float*, int, int, int, int, int, int, int);
};

struct srMissionCTF {
  char pad_0[0x210];
  int field_210;
  int field_214;
  int field_218;
  int field_21c;
  int field_220;
  char pad_224[0x8];
  void* field_22c;
  float field_230;
  float field_234;
  float field_238;
  void vf1C();
};

// FUNCTION: 008b5f00
void srMissionCTF::vf1C() {
  float v[12];
  int local_60[2];
  HandleEntry* e;
  unsigned int uVar2 = (unsigned int)((unsigned short)this->field_220);
  e = &g_HandleTable[uVar2];
  int obj = (int)e->obj;
  unsigned int chk = e->check;
  if ((((chk != (unsigned int)this->field_220) || (obj == 0)) && (this->field_22c == 0)) &&
      (this->field_210 != DAT_01277b08 || this->field_214 != DAT_01277b0c)) {
    v[0] = DAT_00f1b18c; v[1] = DAT_00f1b18c; v[2] = DAT_00f1b18c;
    v[4] = DAT_00f1b18c; v[5] = DAT_00f1b18c; v[6] = DAT_00f1b18c;
    v[8] = this->field_230; v[9] = this->field_234;
    v[11] = this->field_238;
    v[0] = DAT_00f1b190; v[4] = DAT_00f1b190; v[8] = DAT_00f1b190;
    local_60[0] = 3;
    void* mem = Alloc_0x100(0x100);
    OrderFormsrEvent* ev = 0;
    if (mem != 0) {
      ev = ((OrderFormsrEvent*)mem)->ctor_dtor(v, 0, 0, 0, 0, 0, 0, 0);
    }
    this->field_22c = ev;
    Holder h;
    h.p = ev;
    int r = IdTable_GetValue_Dup(0, 0, 0, 0, 0, 0, 1, 0);
    (void)r;
  }
  uVar2 = (unsigned int)((unsigned short)this->field_218);
  e = &g_HandleTable[uVar2];
  if (e->check == (unsigned int)this->field_218 && e->obj != 0 && *(int*)((char*)e->obj + 0x78) == 6) {
    Class_VCallDC_Mode5();
    this->field_218 = 0;
  }
  uVar2 = (unsigned int)((unsigned short)this->field_21c);
  e = &g_HandleTable[uVar2];
  if (e->check == (unsigned int)this->field_21c && e->obj != 0 && *(int*)((char*)e->obj + 0x78) == 6) {
    Class_VCallDC_Mode5();
    this->field_21c = 0;
  }
}
