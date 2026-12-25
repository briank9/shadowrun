// STATUS: MATCH
// DOES: [Data] Reads 2 bytes from a stream (virtual function 6 of the stream); the object is their address; used by gaia::AIMap::Block::ReadCodesBinary and gaia::AIMap::Block::ReadBinary.
// Obj_CallVirtual18: thiscall on a helper; calls virtual slot 6 (+0x18) of the stack object with (this, 2).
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
  void CallVirtual18(Iface* p);
};

// FUNCTION: 005d8b20
void Caller::CallVirtual18(Iface* p) {
  p->vslot6(this, 2);
}
