// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [Network] Creates an empty message for the vote of a player, before it is read from the network.
// NAME: PCNetwork::VoteCastMessage::VoteCastMessage
// Netlib-style ctor (ret 8): two args, vptr and a second vptr, zeroed fields, with stores in the original order.
extern char g_vt_f3ab64;
extern char g_vt2_f0afe0;
struct Obj8 {
  int vt;
  int a1;
  int a2;
  int z0c;
  int n10;
  int pad14;
  int vt2;
  unsigned char b1c;
  char pad1d[0x60 - 0x1d];
  int z60;
  unsigned c64;
  Obj8(int x, int y);
};
// FUNCTION: 00683820
Obj8::Obj8(int x, int y) {
  *(volatile int*)&a1 = x;
  *(volatile int*)&a2 = y;
  *(volatile int*)&z0c = 0;
  *(volatile int*)&vt = (int)&g_vt_f3ab64;
  *(volatile int*)&n10 = 3;
  *(volatile int*)&z60 = 0;
  *(volatile unsigned*)&c64 = 0x80000000u;
  *(volatile unsigned char*)&b1c = 0;
  *(volatile int*)&vt2 = (int)&g_vt2_f0afe0;
}
