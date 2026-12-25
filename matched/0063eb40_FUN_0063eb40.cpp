// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Netlib-style ctor (ret 4): vptr stores are extern vtable symbols, every store volatile to keep the original order.
// STATUS: MATCH
// NAME: Netlib::MessengerMessage::MessengerMessage
// DOES: [Network] Creates an empty message for a whole network, with an unset address.
extern char g_vt1; extern char g_vt2;
struct Main {
  int vt; int arg; unsigned a_lo, a_hi, b_lo, b_hi; int vt2; unsigned char flag; char pad[0x3f];
  unsigned kind; unsigned id_lo, id_hi;
  Main(int x);
};
// FUNCTION: 0063eb40
Main::Main(int x) { *(volatile int*)&arg = x; *(volatile int*)&vt = (int)&g_vt1; *(volatile unsigned*)&a_lo = 0; *(volatile unsigned*)&a_hi = 0x80000000; *(volatile unsigned*)&b_lo = 0; *(volatile unsigned*)&b_hi = 0x80000000; *(volatile unsigned char*)&flag = 0; *(volatile int*)&vt2 = (int)&g_vt2; *(volatile unsigned*)&kind = 0x80000000; *(volatile unsigned*)&id_lo = 0; *(volatile unsigned*)&id_hi = 0x80000000; }
