// STATUS: 77.2% improved from 26.7% (exact 57/57 bytes; movzx [eax+0x10] before g_786_b store differs)
// FUNCTION: 0x00786e80
// FLAGS: /O2 /Gy /EHsc
extern unsigned g_786_a;
extern unsigned g_786_b;
struct Pr16 {
  char pad[8];
  unsigned short u[5];
};
bool FUN_00786e80(Pr16* p) {
  *(unsigned*)&p->u[0] = g_786_a;
  volatile unsigned short* vk = (volatile unsigned short*)&p->u[4];
  *(unsigned*)&p->u[2] = g_786_b;
  p->u[0] ^= *vk;
  p->u[1] ^= *vk;
  p->u[2] ^= *vk;
  p->u[3] ^= *vk;
  return true;
}
