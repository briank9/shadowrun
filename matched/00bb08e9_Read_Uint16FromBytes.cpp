// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Returns the low 16 bits of the low 16 bits of the byte behind the argument times 256 plus the low 16 bits of the byte at +0x01 of the argument; used by png_handle_tRNS.
// FUNCTION: 00bb08e9
unsigned short __stdcall Read_Uint16FromBytes(unsigned char* p) {
  unsigned short r = p[0];
  r = r << 8;
  r = r + p[1];
  return r;
}
