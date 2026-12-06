// STATUS: 3.4% prologue only (EH frame and cookie match); the 0xb0 local frame, the many member calls, virtual slots and the loops are not reconstructed
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Mgr {
  char pad_0[0x14c];
};

struct Buf {
  char pad_0[0x40];
  ~Buf();
};

struct Sub {
  char pad_0[0xac];
  int field_ac;
  char pad_b0[0x4];
  int field_b0;
};

struct srGameType {
  char pad_4[0x104 - 4];
  int field_108;
  char pad_10c[0x1c];
  int field_128;
  char pad_12c[0xdc];
  bool field_208;
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void vf06();
  virtual void vf07();
  virtual void vf08();
  virtual void vf09();
  virtual void vf10();
  virtual void vf11();
  virtual void vf12();
  virtual void vf13();
  virtual void vf14();
  virtual void vf15();
  virtual void vf16();
  virtual void vf17();
  virtual void vf18();
  virtual void vf19();
  virtual void vf20();
  virtual void vf21();
  virtual void vf22();
  virtual void vf23();
  virtual void vf24();
  virtual void vf25();
  virtual void vf26();
  virtual void vf27();
  virtual void vf28();
  virtual void vf29();
  virtual void vf30();
  virtual void vf31();
  virtual void vf32();
  virtual void vf33();
  virtual void vf34();
  virtual void vf35();
  virtual void vf36();
  virtual void vf37();
  virtual void vf38();
  virtual void vf39();
  virtual void vf40();
  virtual void vf41();
  virtual void vf42();
  virtual void vf43();
  virtual void vf44();
  virtual void vf45();
  virtual void vf46();
  virtual void vf47();
  virtual void vf48();
  virtual void vf49();
  virtual void vf50();
  virtual void vf51();
  virtual void vf52();
  virtual void vf53();
  virtual void vf54();
  virtual void vf55();
  virtual void vf56();
  virtual void vf57();
  virtual void vf58();
  virtual void vf59();
  virtual void vf60();
  virtual void vf61();
  virtual void vf62();
  virtual void vf63();
  virtual void vf64();
  virtual void vf65();
  virtual void vf66();
  virtual void vf67();
  virtual void vf68();
  virtual void vf69();
  virtual void vf70();
  virtual void vf71();
  virtual void vf72();
  virtual void vf73();
  virtual void vf74();
  virtual void vf75();
  virtual void vf76();
  virtual void vf77();
  virtual void vf78();
  void vf79();
};

extern int g_193e588;
extern Sub* g_1279348;
extern Mgr g_193e520;

bool __stdcall Obj_GetFlagAF8();

// FUNCTION: 00756c20
void srGameType::vf79() {
  Buf local;
  bool b1 = false;
  if (g_193e588 == 7) {
    b1 = Obj_GetFlagAF8();
  }
}
