// STATUS: MATCH
// DOES: [Data] Reads 4 bytes from a stream (virtual function 6 of the stream); the object is their address; used by gaia::AIMap::Cover::ReadBinary.
// Wrap_VirtualCall_18: thiscall; calls virtual slot 6 (+0x18) of the argument object with (this, 4).
struct Iface {
  virtual void vslot0();
  virtual void vslot1();
  virtual void vslot2();
  virtual void vslot3();
  virtual void vslot4();
  virtual void vslot5();
  virtual void vslot6(void* a, int b);
};

struct Caller {
  void VirtualCall_18(Iface* p);
};

// FUNCTION: 00608e90
void Caller::VirtualCall_18(Iface* p) {
  p->vslot6(this, 4);
}
