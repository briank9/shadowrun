// STATUS: 31.0% stack copy is in place; original reuses the reloaded hRef and keeps two zero registers compared; register order and return path differ
struct HandleEntry { unsigned a; unsigned b; };
extern HandleEntry g_HandleTable[];                 // DAT_011e8cf0, 8-byte entries

struct humanPlayer {
  char pad_0[0x2e4];
  unsigned hRef_2e4;
  unsigned vf3B();
};

// FUNCTION: 007c45e0
unsigned humanPlayer::vf3B() {
  volatile HandleEntry e;
  e.a = g_HandleTable[hRef_2e4 & 0xffff].a;
  e.b = g_HandleTable[hRef_2e4 & 0xffff].b;
  unsigned uVar2 = 0;
  if (e.b == hRef_2e4 && (uVar2 = 0, e.b != 0)) {
    return (unsigned char)(*(char*)(e.b + 0xd0));
  }
  return uVar2 & 0xffffff00;
}
