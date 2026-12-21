// STATUS: 61.4% novtable IdBase + m(id + 1) member-ctor arg (00939a20 recipe) fixes all store order; left: counter/zero register swap (orig loads counter into edx before mov eax,ecx, zero in ecx)
// FLAGS: /O2 /Gy /EHsc
extern int g_195a208;
struct __declspec(novtable) IdBase {
  virtual void V();
  char flag;
  int id;
  IdBase() { id = g_195a208; flag = 0; }
};
struct Pair { int a; int b; };
struct Mem {
  Pair p, q;
  Mem(int n) { p.a = 0; p.b = 0; g_195a208 = n; q.a = 0; q.b = 0; }
};
struct Obj93a050 : IdBase {
  virtual void V();
  int pad;
  Mem m;
  Obj93a050();
};
// FUNCTION: 0093a050
Obj93a050::Obj93a050() : m(id + 1) {
}
