// STATUS: MATCH
// DOES: [Particles] Saves the settings of a force that pulls particles to a target.
// NAME: PixelStorm::Seeker::Save
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual Stream& Write(void* p, unsigned size);
};
struct Context {
  char pad[0xc];
  int version;
};

namespace PixelStorm {
struct Seeker {
  char pad[0x60];
  int field_60, field_64, field_68, field_6C;
  void SerializeBase(Stream* stream, Context* ctx);
  void vf02(Stream* stream, Context* ctx);
};

// FUNCTION: 006e6a40
void Seeker::vf02(Stream* stream, Context* ctx) {
  SerializeBase(stream, ctx);
  if (ctx->version <= 0) {
    stream->Write(&field_60, sizeof(field_60))
           .Write(&field_64, sizeof(field_64))
           .Write(&field_6C, sizeof(field_6C))
           .Write(&field_68, sizeof(field_68));
  }
}
}
