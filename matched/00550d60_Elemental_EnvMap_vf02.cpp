// STATUS: MATCH
// DOES: [Files] Saves a surroundings picture for reflections.
// NAME: Elemental::EnvMap::Save
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(void* data, unsigned size);
};
struct Context {
  char pad[0xc];
  int version;
};
struct String { wchar_t* data; };
void Stream_WriteString(Stream*, String*);

namespace Elemental {
struct EnvMap {
  char pad[0x150];
  int field_150;
  __int64 field_158;
  String field_160;
  void Obj_SerializeState(Stream* stream, Context* ctx);
  void vf02(Stream* stream, Context* ctx);
};

// FUNCTION: 00550d60
void EnvMap::vf02(Stream* stream, Context* ctx) {
  Obj_SerializeState(stream, ctx);
  if (ctx->version <= 0) {
    stream->Write(&field_150, sizeof(field_150));
    stream->Write(&field_158, sizeof(field_158));
    Stream_WriteString(stream, &field_160);
  }
}
}
