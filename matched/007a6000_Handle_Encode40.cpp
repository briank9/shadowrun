// STATUS: MATCH
// FUNCTION: 007a6000
int __stdcall Handle_Encode40(int h) {
  return (h & 0xffff) | 0x40000000;
}
