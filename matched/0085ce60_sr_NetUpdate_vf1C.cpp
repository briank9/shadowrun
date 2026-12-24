// STATUS: MATCH
// DOES: [Network] Writes the kind of an update and the number of its object into the packet, as a check for errors.
// NAME: sr::NetUpdate::WriteDebugHeader
struct Bitstream {
  void WriteBits(const unsigned char& value, unsigned count);
  void WriteBits(const unsigned short& value, unsigned count);
};
struct Context {
  char pad[0x60];
  unsigned char version;
};
struct Target {
  int field0;
  unsigned short id;
};
struct Handle {
  unsigned value;
  Target* ResolveSelfPtr();
};

namespace sr {
struct NetUpdate {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10();
  virtual unsigned char v11();
  char pad[0x18c];
  Handle handle;
  void vf1C(Bitstream* stream, Context* ctx);
};

// FUNCTION: 0085ce60
void NetUpdate::vf1C(Bitstream* stream, Context* ctx) {
  if (ctx->version >= 2) {
    stream->WriteBits(v11(), 5);
    if (ctx->version >= 3) {
      unsigned short id = handle.ResolveSelfPtr()->id;
      stream->WriteBits(id, 16);
    }
  }
}
}
