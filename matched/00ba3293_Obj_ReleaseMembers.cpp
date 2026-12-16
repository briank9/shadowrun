// FLAGS: /O1 /Gy
// STATUS: 59.3% stdcall free of three members; original reads f[1] into the push after saving edi, ours hoists the loads and saves edi before the first call | improved from 38.7% by flags /O1 /Gy (units.py: compilation-unit flags)
void __stdcall SafeFree_Object(int p);

struct Obj {
  int f[10];
  void ReleaseMembers();
};

// FUNCTION: 00ba3293
void Obj::ReleaseMembers() {
  int z = 0;
  SafeFree_Object(f[1]);
  f[0] = z;
  SafeFree_Object(f[3]);
  f[1] = z;
  f[2] = z;
  SafeFree_Object(f[5]);
  f[3] = z;
  f[4] = z;
  f[5] = z;
  f[6] = z;
  f[7] = z;
  f[9] = z;
}
