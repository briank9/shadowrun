// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Inner {
  virtual void __stdcall Forward(int a, int b, int c);
};

struct Outer {
  virtual void __stdcall Slot0();
  virtual void __stdcall Slot1();
  virtual void __stdcall Slot2();
  virtual Inner* __stdcall GetInner();
};

extern Outer* DAT_01988b98;

// FUNCTION: 00ba4a61
void __stdcall Proxy_ForwardCallA(int a, int b, int c) {
  Outer* obj = DAT_01988b98;
  Inner* inner = obj->GetInner();
  inner->Forward(a, b, c);
}
