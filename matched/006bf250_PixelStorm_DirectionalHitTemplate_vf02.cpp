// STATUS: MATCH
// DOES: [Effects] Saves settings for the marks on the screen that show from where a hit came.
// NAME: PixelStorm::DirectionalHitTemplate::Save
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(void* p, unsigned size);
};
struct Context {
  char pad[0xc];
  int version;
};
struct Vector4 { float x, y, z, w; };

namespace PixelStorm {
struct DirectionalHitTemplate {
  char pad[0x40];
  Vector4 field_40;
  int field_50;
  int field_54;
  char pad_58[8];
  Vector4 field_60;
  void SerializeBase(Stream* stream, Context* ctx);
  void vf02(Stream* stream, Context* ctx);
};

// FUNCTION: 006bf250
void DirectionalHitTemplate::vf02(Stream* stream, Context* ctx) {
  SerializeBase(stream, ctx);
  if (ctx->version <= 0) {
    stream->Write(&field_40, sizeof(field_40));
    stream->Write(&field_50, sizeof(field_50));
    stream->Write(&field_54, sizeof(field_54));
    stream->Write(&field_60, sizeof(field_60));
  }
}
}
