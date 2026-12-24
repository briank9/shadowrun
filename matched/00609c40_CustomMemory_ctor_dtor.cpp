// STATUS: MATCH
// DOES: [Memory] Creates the memory manager that the game gives to the physics engine.
// NAME: CustomMemory::CustomMemory
// CustomMemory constructor: hkMemory base, a 4000-entry member at +0xa30, 128 records cleared.
extern void* vt_CustomMemory;   // 0xf2f20c

struct hkMemory {
  hkMemory();
  virtual ~hkMemory();
  char pad_4[0x28];
};

struct Pool4000 {
  Pool4000(int n);
  char pad[0x30];
};

struct Record {
  char used;
  int a;
  int b;
  int c;
  char d;
};

struct CustomMemory : hkMemory {
  int field_2c;
  Record records_30[0x80];
  Pool4000 pool_a30;
  int field_a60;
  CustomMemory();
};

// FUNCTION: 00609c40
CustomMemory::CustomMemory() : pool_a30(4000) {
  field_2c = 0;
  field_a60 = 0;
  for (int i = 0; i < 0x80; i++) {
    Record* r = &records_30[i];
    r->used = 0;
    r->a = 0;
    r->b = 0;
    r->c = 1;
    r->d = 0;
  }
}
