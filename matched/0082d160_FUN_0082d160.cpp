// STATUS: MATCH
// DOES: [Core] Calls virtual function 101 of the given object with two values.
struct Obj {
  virtual int dummy();
};
typedef int (__thiscall* VF)(void* self, int* p, int b);
// FUNCTION: 0082d160
int __stdcall FUN_0082d160(Obj* obj, int a2, int a3, int a4) {
  VF f = (VF)((*(void***)obj)[101]);
  return f(obj, &a2, a4);
}
