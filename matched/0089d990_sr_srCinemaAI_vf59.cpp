// STATUS: 95.6% only the register of the Query result differs (original: movzx eax,al, ours movzx edx,al); tail-jmp shape matches
struct Mgr {
  bool Query(int x);
};

extern Mgr* g_127905c;
float __stdcall Other89d990(int a, int b);

// FUNCTION: 0089d990
float __stdcall Fn89d990(int a, int b) {
  if (a != 0x17) {
    a = a;
    return Other89d990(a, b);
  }
  a = (int)g_127905c->Query(0);
  return (float)a;
}
