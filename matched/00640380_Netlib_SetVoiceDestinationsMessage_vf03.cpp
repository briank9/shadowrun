// STATUS: 20.0% not matchable yet: orig does push ecx, then overwrites that stack slot with 0x26 (same pattern as the PCNetwork vf03)
// FLAGS: /O2 /Gy
struct MsgTarget {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void f3();
  virtual void f4(void* self, int code);
};

extern MsgTarget* DAT_0153caa8;

namespace Netlib {
struct SetVoiceDestinationsMessage {
  void vf03();
};
}

// FUNCTION: 00640380
void Netlib::SetVoiceDestinationsMessage::vf03() {
  MsgTarget* t = DAT_0153caa8;
  t->f4(this, 0x26);
}
