// STATUS: MATCH (ref-form on all four leading stores pins f0 before xor; 0xf0cc38 is an address (extern symbol))
// DOES: [Network] Creates an empty entry of the list of registered session keys with its two neighbours.
// NAME: Netlib::KeyPairs::Entry::Entry_Empty
extern char g_f0cc38;
struct C63a6796 {
  unsigned char f0;
  char p1[0xb];
  unsigned char f0c;
  char p0d[3];
  int f10;
  int f14;
  unsigned char f18;
  char p19[0x58 - 0x19];
  unsigned char f58;
  char p59[0x62 - 0x59];
  unsigned char f62;
  char p63[0x74 - 0x63];
  int f74;
  int f78;
  C63a6796& Init(int a, int b);
};
// FUNCTION: 0063a170
C63a6796& C63a6796::Init(int a, int b) {
  { unsigned char& q = f0; q = 1; } { unsigned char& q = f0c; q = 0; } { int& q = f10; q = 0; } { unsigned char& q = f18; q = 0; }
  { int& r = f14; r = (int)&g_f0cc38; }
  f58 = 1; f62 = 1; f74 = b; f78 = a;
  return *this;
}
