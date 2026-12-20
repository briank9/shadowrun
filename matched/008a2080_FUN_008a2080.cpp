// STATUS: 27.7% (from twin 008a1ff0)
void Helper5376b(char* a, char* b, int x, int y);
// FUNCTION: 008a2080
void Fn5376b(char* a, char* b) {
  if (((b - a) & -0x10) > 0x10) Helper5376b(a, b, 0, 0);
}
