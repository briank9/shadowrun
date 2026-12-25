// STATUS: MATCH
// DOES: [AI] Returns the low 7 bits of the chosen byte of the object times the given number; the heights of a block are stored this way.
// FLAGS: /O2 /Gy /EHsc
struct Idx5415 {
  float Get(char* base, float s);
};
// FUNCTION: 005d9450
float Idx5415::Get(char* base, float s) {
  unsigned char b = (unsigned char)(base[(int)this] & 0x7f);
  return (float)b * s;
}
