// STATUS: 99.7% only the EH state byte differs: original sets the unwind state to 1 before the first member call, ours sets 0 (base-class EH state numbering)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

extern void* DAT_011e86d8;
extern unsigned int DAT_01106d90;
extern void* vftable;

void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct SubObj {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void f3();
  virtual void f4();
};

struct Obj {
  virtual ~Obj();
};

struct Flocking : Obj {
  char pad_4[0x60];
  SubObj* field_64;
  int pad_68;
  SubObj* field_6c;
  SubObj* field_70;
  SubObj* field_74;
  SubObj* field_78;
  SubObj* field_7c;
  SubObj* field_80;
  SubObj* field_84;
  SubObj* field_88;
  SubObj* field_8c;
  SubObj* field_90;
  SubObj* field_94;
  SubObj* field_98;
  SubObj* field_9c;
  SubObj* field_a0;
  SubObj* field_a4;
  SubObj* field_a8;

  virtual ~Flocking();
};

// FUNCTION: 006e7460
Flocking::~Flocking() {
  field_6c->f4();
  field_74->f4();
  field_70->f4();
  field_78->f4();
  field_7c->f4();
  field_80->f4();
  field_84->f4();
  field_88->f4();
  field_8c->f4();
  field_90->f4();
  field_94->f4();
  field_98->f4();
  field_9c->f4();
  field_a0->f4();
  field_a4->f4();
  field_a8->f4();
  if (field_64 != 0) {
    Mem_FreeOrRelease(field_64, DAT_011e86d8);
  }
}
