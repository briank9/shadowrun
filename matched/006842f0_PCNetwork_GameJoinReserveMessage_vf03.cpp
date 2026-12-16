// STATUS: 20.0% (partial; header was wrongly MATCH)
// FLAGS: /O2 /Gy
struct MsgTarget {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void f3();
  virtual void f4(void* self, int code);
};

extern MsgTarget* DAT_0153caa8;

namespace PCNetwork {
struct GameJoinReserveMessage {
  void vf03();
};
}

// FUNCTION: 006842f0
void PCNetwork::GameJoinReserveMessage::vf03() {
  MsgTarget* t = DAT_0153caa8;
  int code = 0x6e;
  t->f4(this, code);
}
