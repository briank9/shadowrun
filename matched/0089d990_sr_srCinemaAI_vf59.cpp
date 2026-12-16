// STATUS: MATCH
struct Mgr {
  bool Query(int x);
};

extern Mgr* g_127905c;
float __stdcall Other89d990(int a, int b);

// FUNCTION: 0089d990
float __stdcall Fn89d990(int a, int b) {
  if (a != 0x17) {
    return Other89d990(a, b);
  }
  int r = g_127905c->Query(0);
  a = r ? r : r;
  return (float)a;
}
