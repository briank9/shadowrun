// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00bb08e9
unsigned short __stdcall Read_Uint16FromBytes(unsigned char* p) {
  unsigned short r = p[0];
  r = r << 8;
  r = r + p[1];
  return r;
}
