// STATUS: MATCH (COMPILER 1310 + Tn(arg->f34) fixes push scheduling)
// COMPILER: 1310
// FLAGS: /O2 /Gy
template<class T> inline T Tn(T x) { return x ? x : x; }
struct Arg {
  char pad[0x34];
  int f34;
};
struct Mgr {
  void Func(int a, int b, int c);
};
extern Mgr* g_mgr;
struct Obj {
  char pad[0x24];
  int f24;
  int f28;
  void Wwise_FUN_009c2730(Arg* arg);
};

// FUNCTION: 009c2730
void Obj::Wwise_FUN_009c2730(Arg* arg) {
  g_mgr->Func(f24, f28, Tn(arg->f34));
}
