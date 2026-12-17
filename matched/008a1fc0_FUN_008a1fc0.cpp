// STATUS: MATCH
void Helper5376a(char* a, char* b, int x, int y);
// FUNCTION: 008a1fc0
void Fn5376a(char* a, char* b) {
  if (((b - a) & -0x20) > 0x20) Helper5376a(a, b, 0, 0);
}
