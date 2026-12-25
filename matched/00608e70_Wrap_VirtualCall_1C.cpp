// STATUS: MATCH
// DOES: [Data] Writes 4 bytes to a stream (virtual function 7 of the stream); the object is their address; used by gaia::AIMap::Cover::WriteBinary.
// Wrap_VirtualCall_1C: thiscall; calls virtual slot 7 (+0x1c) of the argument object with (this, 4).
struct Iface {
  virtual void vslot0();
  virtual void vslot1();
  virtual void vslot2();
  virtual void vslot3();
  virtual void vslot4();
  virtual void vslot5();
  virtual void vslot6();
  virtual void vslot7(void* a, int b);
};

struct Caller {
  void VirtualCall_1C(Iface* p);
};

// FUNCTION: 00608e70
void Caller::VirtualCall_1C(Iface* p) {
  p->vslot7(this, 4);
}
