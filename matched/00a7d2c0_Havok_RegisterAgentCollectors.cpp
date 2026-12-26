// STATUS: MATCH
// Havok_RegisterAgentCollectors: builds two 18-byte collector-table records on the stack (4 function
// pointers + 2 flag bytes each) and passes each to the collector registry's AddCollectorEntries.
// FLAGS: /O2 /Gy
// DOES: [Physics] Registers the collision functions for sphere against box in the collision dispatcher (shape types 3 and 6, both orders).
// NAME: hkSphereBoxAgent_register_00a7d2c0

struct CollectorRegistry {
  void AddCollectorEntries(void* table, int a, int b);
};

struct CollectorTable {
  void* f[4];
  unsigned char flag0;
  unsigned char flag1;
};

void fnCollA();
void fnCollB();
void fnCollC();
void fnCollD();
void fnCollE();
void fnCollF();
void fnCollG();
void fnCollH();

// FUNCTION: 00a7d2c0
void Havok_RegisterAgentCollectors(CollectorRegistry* reg) {
  CollectorTable t;
  t.f[0] = (void*)fnCollA;
  t.f[1] = (void*)fnCollB;
  t.f[2] = (void*)fnCollC;
  t.f[3] = (void*)fnCollD;
  t.flag0 = 1;
  t.flag1 = 0;
  reg->AddCollectorEntries(&t, 6, 3);
  t.f[0] = (void*)fnCollE;
  t.f[1] = (void*)fnCollF;
  t.f[2] = (void*)fnCollG;
  t.f[3] = (void*)fnCollH;
  t.flag0 = 0;
  t.flag1 = 0;
  reg->AddCollectorEntries(&t, 3, 6);
}
