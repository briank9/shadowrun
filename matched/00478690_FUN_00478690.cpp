// STATUS: MATCH
// NAME: ConfigFile::GetOrAddPage
// DOES: [Data] Finds a page of a settings file by its name and adds it when there is none.
struct Sub478 {
  int a;
  int b;
  __declspec(noinline) int Find(int k);
};
struct Mgr478 {
  int f0;
  int f4;
  int f8;
  Sub478 sub;
  int* f14;
  __declspec(noinline) int Slow(int k);
  // FUNCTION: 00478690
  int Lookup(int k);
};
int Mgr478::Lookup(int k) {
  int idx = sub.Find(k);
  if (idx != -1) {
    int v = f14[idx];
    if (v != 0) return v;
  }
  return Slow(k);
}
