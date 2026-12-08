// STATUS: 87.0% only prologue scheduling differs: stores via local base ptr give [eax+N] leas; original uses separate [esi+N] leas with stores kept before the desc loads
struct Obj {
  char pad_0[0x6c];
  int buf[4];    // 0x6c
  int res[4];    // 0x7c
  int pad_8c;
  unsigned __int64 d0;       // 0x90
  unsigned __int64 d1;       // 0x98
  char pad_a0[0x28];
  int hasExtra;  // 0xc8
  bool Create(unsigned __int64 d, int n, int z0, int* out, int z1, int z2, int* res);
  bool InitBuffers();
};

// FUNCTION: 00731b30
bool Obj::InitBuffers() {
  int* b = buf;
  b[0] = 0;
  b[2] = 0;
  b[1] = 0;
  b[3] = 0;
  if (!Create(d0, 0x32, 0, &b[0], 0, 0, &res[0])) return false;
  if (!Create(d1, 0x32, 0, &b[1], 0, 0, &res[1])) return false;
  if (!Create(d1, 0x32, 0, &b[2], 0, 0, &res[2])) return false;
  if (hasExtra && !Create(d0, 0x32, 0, &b[3], 0, 0, &res[3])) return false;
  return true;
}
