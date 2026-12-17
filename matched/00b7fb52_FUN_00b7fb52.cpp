// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj7fb52 { Obj7fb52* Run(int a); };
void __stdcall Helper7fb52(Obj7fb52* self, int a);

// FUNCTION: 00b7fb52
Obj7fb52* Obj7fb52::Run(int a) {
  Helper7fb52(this, a);
  return this;
}
