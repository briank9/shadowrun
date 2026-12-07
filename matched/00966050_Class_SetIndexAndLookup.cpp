// STATUS: MATCH
struct Ctx {
  char pad_0[0x7f8];
  int* arr;
};
struct Sub1c { Ctx* GetCtx(); };

struct Class {
  char pad_0[0x1c];
  Sub1c sub;
  char pad_1d[0x494 - 0x1d];
  int f494;
  int f498;
  void SetIndexAndLookup(int v);
};

// FUNCTION: 00966050
void Class::SetIndexAndLookup(int v) {
  if (v) {
    f494 = v;
    Ctx* c = sub.GetCtx();
    f498 = c->arr[f494];
  }
}
