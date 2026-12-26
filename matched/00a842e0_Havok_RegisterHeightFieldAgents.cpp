// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for height field in the collision dispatcher (height field type 21 with sphere shapes type 24, both orders).
// NAME: hkHeightFieldAgent_register_00a842e0
// Havok_RegisterHeightFieldAgents: two 18-byte collector-table records (4 function pointers + 2 flags)
// passed to the collector registry's AddCollectorEntries (heightfield <-> type 0x15/0x18 pair).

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

// FUNCTION: 00a842e0
void Havok_RegisterHeightFieldAgents(CollectorRegistry* reg) {
  CollectorTable t;
  t.f[0] = (void*)fnCollA;
  t.f[1] = (void*)fnCollB;
  t.f[2] = (void*)fnCollC;
  t.f[3] = (void*)fnCollD;
  t.flag0 = 1;
  t.flag1 = 1;
  reg->AddCollectorEntries(&t, 0x15, 0x18);
  t.f[0] = (void*)fnCollE;
  t.f[1] = (void*)fnCollF;
  t.f[2] = (void*)fnCollG;
  t.f[3] = (void*)fnCollH;
  t.flag0 = 0;
  t.flag1 = 1;
  reg->AddCollectorEntries(&t, 0x18, 0x15);
}
