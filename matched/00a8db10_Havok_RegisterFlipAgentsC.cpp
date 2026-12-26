// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for shape tree in the collision dispatcher (shape tree type 19 with every type, both orders).
// NAME: hkBvTreeAgent_register_00a8db10
// Havok_RegisterFlipAgentsC: symmetric-agent registration (type 0x13 vs any / self).

struct CollectorRegistry {
  void AddCollectorEntries(void* table, int a, int b);
};

struct CollectorTable {
  void* f[4];
  bool flag0;
  bool flag1;
};

void fnCollA();
void fnCollB();
void fnCollC();
void fnCollD();
void fnCollE();
void fnCollF();
void fnCollG();
void fnCollH();
void fnCollI();

// FUNCTION: 00a8db10
void Havok_RegisterFlipAgentsC(CollectorRegistry* reg) {
  CollectorTable t;
  t.f[0] = (void*)fnCollA;
  t.f[1] = (void*)fnCollB;
  t.f[2] = (void*)fnCollC;
  t.f[3] = (void*)fnCollD;
  t.flag0 = true;
  t.flag1 = true;
  reg->AddCollectorEntries(&t, 0x13, -1);
  t.f[0] = (void*)fnCollE;
  t.f[1] = (void*)fnCollF;
  t.f[2] = (void*)fnCollG;
  t.f[3] = (void*)fnCollH;
  t.flag0 = false;
  t.flag1 = true;
  reg->AddCollectorEntries(&t, -1, 0x13);
  t.f[0] = (void*)fnCollI;
  t.f[1] = (void*)fnCollF;
  t.f[2] = (void*)fnCollG;
  t.f[3] = (void*)fnCollH;
  t.flag0 = false;
  t.flag1 = true;
  reg->AddCollectorEntries(&t, 0x13, 0x13);
}
