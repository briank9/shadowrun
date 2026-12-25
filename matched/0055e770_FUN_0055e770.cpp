// STATUS: MATCH
// DOES: [Rendering] Passes the values of a material on to a shader, and also four numbers from offset 0x5c for a certain kind of drawing.
struct Sub { void Call(int a, int b, void* p, int c); };
struct Obj { char pad0[0x5c]; char arr5c[0x10]; char f6c; char pad2[0x17]; char f84;
  void Init(int a, Sub* b);
  bool Fn(int a, Sub* b, bool flag);
};
// FUNCTION: 0055e770
bool Obj::Fn(int a, Sub* b, bool flag) {
  Init(a, b);
  if (flag) {
    if (!f84) {
      if (f6c) b->Call(a, 0x2d, &arr5c, 4);
    }
  }
  return true;
}
