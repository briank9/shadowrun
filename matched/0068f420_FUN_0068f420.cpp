// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [Network] Creates an empty answer of a party member, before it is read from the network.
// NAME: PCNetwork::PartyMemberResponseMessage::PartyMemberResponseMessage
// Netlib-style ctor (ret 8): two args, vptr, zeroed fields and a second vptr at +0x10, stores in the original order.
extern char g_vt_f3b9e8;
extern char g_vt2_f0afe0;
struct Obj9 {
  int vt;
  int a1;
  int a2;
  int z0c;
  int vt2;
  unsigned char b14;
  char pad15[0x58 - 0x15];
  int z58;
  unsigned c5c;
  int n60;
  Obj9(int x, int y);
};
// FUNCTION: 0068f420
Obj9::Obj9(int x, int y) {
  *(volatile int*)&a1 = x;
  *(volatile int*)&a2 = y;
  *(volatile int*)&z0c = 0;
  *(volatile int*)&vt = (int)&g_vt_f3b9e8;
  *(volatile int*)&z58 = 0;
  *(volatile unsigned*)&c5c = 0x80000000u;
  *(volatile unsigned char*)&b14 = 0;
  *(volatile int*)&vt2 = (int)&g_vt2_f0afe0;
  *(volatile int*)&n60 = 6;
}
