// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads the present value of one property of an element, for a transition.
// NAME: XuiTransition_ReadProperty
struct Variant {
  int type;
  int value;
  int x8;
  int xc;
  int x10;
};
void __stdcall Variant_ZeroTypeAndValue(Variant* p);
void __stdcall Variant_ResetHandle(Variant* p);

struct IObj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual int Get(int id, int a, Variant* out);
};
struct RootObj : IObj {
  int ctx;
  RootObj(int c) : ctx(c) {}
  virtual int Get(int id, int a, Variant* out);
};
struct Item {
  int pad_0;
  int id;
};
struct Chain {
  int pad_0;
  int count;
  Item** items;
};

// FUNCTION: 00b90904
static int __stdcall Chain_CallEachExceptLast(int ctx, Chain* chain, int a, Variant* out) {
  RootObj root(ctx);
  IObj* cur = &root;
  for (int i = 0; i < chain->count - 1; i++) {
    Variant v;
    Variant_ZeroTypeAndValue(&v);
    int hr = cur->Get(chain->items[i]->id, a, &v);
    if (hr < 0) {
      Variant_ResetHandle(&v);
      return hr;
    }
    cur = (IObj*)v.value;
    Variant_ResetHandle(&v);
  }
  return cur->Get(chain->items[chain->count - 1]->id, a, out);
}

struct Outer {
  char pad_0[0x10];
  Chain* chains;
  int* vals;
  Variant* outs;
};
int Caller(Outer* o, int ctx, int i) {
  return Chain_CallEachExceptLast(ctx, (Chain*)((char*)o->chains + i), o->vals[i], o->outs + i);
}
