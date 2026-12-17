// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj7fb3f { Obj7fb3f* Run(int a); };
void __stdcall Helper7fb3f(Obj7fb3f* self, int a);

// FUNCTION: 00b7fb3f
Obj7fb3f* Obj7fb3f::Run(int a) {
  Helper7fb3f(this, a);
  return this;
}
