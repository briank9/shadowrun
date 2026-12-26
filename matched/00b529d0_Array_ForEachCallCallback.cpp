// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Reflection] Goes through two lists side by side and enters the vtable of each class that has one.
// NAME: hkBuiltinTypeRegistry_RegisterVtables_00b529d0
typedef void (__thiscall *CbFn)(void*, int, int);
struct CallbackOwner {
  virtual void f0();
  virtual void f1();
  virtual void OnItem(int a, int b);
  void ForEachCallCallback(int* param_1, int* param_2);
};
// FUNCTION: 00b529d0
void CallbackOwner::ForEachCallCallback(int* param_1, int* param_2)
{
  int* p = param_1;
  int* q = param_2;
  while (*p != 0) {
    if (*q == 0) return;
    int v = ((int*)*p)[3];
    if (v != 0) OnItem(v, *q);
    ++p;
    ++q;
  }
}
