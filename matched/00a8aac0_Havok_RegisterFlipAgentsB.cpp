// STATUS: MATCH
// DOES: [Physics] Registers the collision functions for mopp shape tree in the collision dispatcher (mopp type 27 with every type, both orders).
// NAME: hkMoppAgent_register_00a8aac0
// Havok_RegisterFlipAgentsB: symmetric-agent registration (type 0x1b vs any / self).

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

// FUNCTION: 00a8aac0
void Havok_RegisterFlipAgentsB(CollectorRegistry* reg) {
  CollectorTable t;
  t.f[0] = (void*)fnCollA;
  t.f[1] = (void*)fnCollB;
  t.f[2] = (void*)fnCollC;
  t.f[3] = (void*)fnCollD;
  t.flag0 = true;
  t.flag1 = false;
  reg->AddCollectorEntries(&t, 0x1b, -1);
  t.f[0] = (void*)fnCollE;
  t.f[1] = (void*)fnCollF;
  t.f[2] = (void*)fnCollG;
  t.f[3] = (void*)fnCollH;
  t.flag0 = false;
  t.flag1 = false;
  reg->AddCollectorEntries(&t, -1, 0x1b);
  t.f[0] = (void*)fnCollI;
  t.f[1] = (void*)fnCollF;
  t.f[2] = (void*)fnCollG;
  t.f[3] = (void*)fnCollH;
  t.flag0 = false;
  t.flag1 = true;
  reg->AddCollectorEntries(&t, 0x1b, 0x1b);
}
