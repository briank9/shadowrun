// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for transformed shape in the collision dispatcher (transform type 28 with every type, both orders).
// NAME: hkTransformAgent_register_00a88aa0
// Havok_RegisterAgentFunctions: two 18-byte collector-table records (4 function pointers + 2 flags)
// passed to the collector registry's AddCollectorEntries (any (-1) <-> type 0x1c).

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

// FUNCTION: 00a88aa0
void Havok_RegisterAgentFunctions(CollectorRegistry* reg) {
  CollectorTable t;
  t.f[0] = (void*)fnCollA;
  t.f[1] = (void*)fnCollB;
  t.f[2] = (void*)fnCollC;
  t.f[3] = (void*)fnCollD;
  t.flag0 = 1;
  t.flag1 = 1;
  reg->AddCollectorEntries(&t, -1, 0x1c);
  t.f[0] = (void*)fnCollE;
  t.f[1] = (void*)fnCollF;
  t.f[2] = (void*)fnCollG;
  t.f[3] = (void*)fnCollH;
  t.flag0 = 0;
  t.flag1 = 1;
  reg->AddCollectorEntries(&t, 0x1c, -1);
}
