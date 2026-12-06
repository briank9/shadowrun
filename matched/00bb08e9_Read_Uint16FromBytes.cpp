// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00bb08e9
unsigned short __stdcall Read_Uint16FromBytes(unsigned char* p) {
  return (unsigned short)((p[0] << 8) + p[1]);
}
