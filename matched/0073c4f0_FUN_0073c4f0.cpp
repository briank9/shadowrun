// STATUS: MATCH
// NAME: sr::XUIDoubleIntCommand::XUIDoubleIntCommand
// DOES: [Menus] Creates a menu command with two numbers, for a user.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern char VT_73c4f0[];
struct Q { void* vt; int a; int b; int c; int d;
  Q(int a1, int a2, int a3, int a4);
};
// FUNCTION: 0073c4f0
Q::Q(int a1, int a2, int a3, int a4) { *(volatile int*)&b = 4; a = a1; b = a4; vt = VT_73c4f0; c = a2; d = a3; }
