// STATUS: MATCH
// DOES: [Physics] Creates an empty note about the material of a shape; the kind is 3 and all flags are off.
extern int g_1277b08;
extern int g_1277b0c;
struct C6796 {
  int a; int b; unsigned short w8; unsigned short pad; int c;
  unsigned char x10, x11, x12;
  C6796& Init();
};
// FUNCTION: 0062dec0
C6796& C6796::Init() {
  a = 0; b = 0; c = 3;
  x10 = 0; x11 = 0; x12 = 0;
  a = g_1277b08;
  b = g_1277b0c;
  w8 = 0;
  return *this;
}
