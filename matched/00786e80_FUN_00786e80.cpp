// FLAGS: /O2 /Gy /EHsc
// STATUS: 26.7% - the pair XOR is right; the original interleaves the global loads, word loads and dword stores in another order (movzx of the key word through dx)
// Copies a dword from a global into +8 and a second into +0xc, then XORs each word of that pair with the word at +0x10; returns true.
extern unsigned g_786_a;
extern unsigned g_786_b;
struct Pr16 {
  char pad[8];
  unsigned short u[5];   // u[0..3] = +8..+0xe, u[4] = +0x10
};
// FUNCTION: 00786e80
bool FUN_00786e80(Pr16* p) {
  *(unsigned*)&p->u[0] = g_786_a;
  unsigned short k = *(volatile unsigned short*)&p->u[4];
  *(unsigned*)&p->u[2] = g_786_b;
  p->u[0] ^= k;
  p->u[1] ^= *(volatile unsigned short*)&p->u[4];
  p->u[2] ^= *(volatile unsigned short*)&p->u[4];
  p->u[3] ^= *(volatile unsigned short*)&p->u[4];
  return true;
}
