// STATUS: MATCH
// DOES: [Data] Reads 12 bytes from a stream (virtual function 6 of the stream); the object is their address.
// thiscall; calls virtual slot 6 (+0x18) of the first stack argument with (this, 0xc). Three stack args (ret 0xc).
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
  void VirtualCall_18(Iface* p, int unused1, int unused2);
};

// FUNCTION: 00859860
void Caller::VirtualCall_18(Iface* p, int unused1, int unused2) {
  p->vslot6(this, 0xc);
}
