// STATUS: 27.6% stack copy is in place; original keeps two zero registers compared and its register choice and call sequence differ
struct HandleEntry { unsigned a; unsigned b; };
extern HandleEntry g_HandleTable[];                 // DAT_011e8cf0, 8-byte entries

struct Mat3x4Block {
  void CopyFromBlock(char* block);
};

struct Entity {
  char pad_0[0x60];
  unsigned hRef_60;
  char pad_64[0x240 - 0x64];
  Mat3x4Block mat_240;
  void CopyMat3x4FromTable();
};

// FUNCTION: 007fc2e0
void Entity::CopyMat3x4FromTable() {
  volatile HandleEntry e;
  e.a = g_HandleTable[hRef_60 & 0xffff].a;
  e.b = g_HandleTable[hRef_60 & 0xffff].b;
  unsigned z = 0;
  unsigned y = 0;
  char* p = 0;
  if (e.b == hRef_60 && z == y) {
    p = (char*)e.b;
  }
  mat_240.CopyFromBlock(p + 0x90);
}
