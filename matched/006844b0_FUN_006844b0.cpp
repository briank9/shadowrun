// STATUS: MATCH
// DOES: [Network] Creates the answer to a request for places in a match.
// NAME: PCNetwork::GameJoinResponseMessage::GameJoinResponseMessage
// FUNCTION: 006844b0
extern int g_msgType_193e160;
extern void* vt_PortAddress_f0f4ec;
extern void* vt_Dy_f3ae78;
struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
struct Base {
  char raw[0x64];
  Base();
};
Base::Base() {
  char* p = (char*)this - 4;
  { int& q = *(int*)(p + 0x4); q = g_msgType_193e160; }
  ((Pair*)(p + 0x8))->Set();
  ((Pair*)(p + 0x10))->Set();
  { char& q = *(char*)(p + 0x1c); q = 0; }
  { void*& q = *(void**)(p + 0x18); q = (void*)&vt_PortAddress_f0f4ec; }
  { int& q = *(int*)(p + 0x5c); q = 0x80000000; }
  { int& q = *(int*)(p + 0x60); q = 0; }
  { int& q = *(int*)(p + 0x64); q = 0x80000000; }
}
struct Msg : Base {
  virtual void v0();
  int f68;
  char f6c;
  int f70;
  Msg(const int& a, bool b, int c);
};
Msg::Msg(const int& a, bool b, int c) : Base() {
  f68 = a;
  f6c = b;
  f70 = c;
}
