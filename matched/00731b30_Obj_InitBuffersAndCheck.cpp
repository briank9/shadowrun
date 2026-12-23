// STATUS: 96.5% only the store of buf2 and the address load of buf1 are swapped
// NOTE: Tn (a no-code value join) on the last clear only steers the order of the address loads.
typedef unsigned __int64 u64;
template<class T> inline T Tn(T x) { return x ? x : x; }

struct Obj {
  char pad_0[0x6c];
  int buf0, buf1, buf2, buf3;    // 0x6c
  int res0, res1, res2, res3;    // 0x7c
  int pad_8c;
  u64 d0;                        // 0x90
  u64 d1;                        // 0x98
  char pad_a0[0x28];
  int hasExtra;                  // 0xc8
  bool Create(u64 d, int n, int z0, int* out, int z1, int z2, int* res);
  bool InitBuffers();
};

// FUNCTION: 00731b30
bool Obj::InitBuffers() {
  buf0 = 0;
  buf2 = 0;
  buf1 = 0;
  *Tn(&buf3) = 0;
  if (!Create(d0, 0x32, 0, &buf0, 0, 0, &res0)) return false;
  if (!Create(d1, 0x32, 0, &buf1, 0, 0, &res1)) return false;
  if (!Create(d1, 0x32, 0, &buf2, 0, 0, &res2)) return false;
  if (hasExtra && !Create(d0, 0x32, 0, &buf3, 0, 0, &res3)) return false;
  return true;
}
