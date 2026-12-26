// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Writes the kept value of one property back to an element.
// NAME: XuiTransition_WriteProperty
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
  virtual int Set(int id, int a, Variant* out);
};
struct RootObj : IObj {
  int ctx;
  RootObj(int c) : ctx(c) {}
  virtual int Get(int id, int a, Variant* out);
  virtual int Set(int id, int a, Variant* out);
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

// FUNCTION: 00b90987
static int __stdcall XuiChain_ForEachCall(int ctx, Chain* chain, int a, Variant* out) {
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
  return cur->Set(chain->items[chain->count - 1]->id, a, out);
}

struct Outer {
  char pad_0[0x10];
  Chain* chains;
  int* vals;
  Variant* outs;
};
int Caller(Outer* o, int ctx, int i) {
  return XuiChain_ForEachCall(ctx, (Chain*)((char*)o->chains + i), o->vals[i], o->outs + i);
}
