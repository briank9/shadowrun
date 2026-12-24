// STATUS: MATCH
// DOES: [AI] Saves the settings of the mission script action for training bots.
// NAME: sr::Action_Training::Save
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(void* p, unsigned size);
};
struct Context {
  char pad[0xc];
  int version;
};
struct Data { char pad[0x2c]; };
void WriteData(Stream* stream, Data& data);

namespace gaia {
struct Action {
  char pad[0x58];
  void Save(Stream* stream, Context* ctx);
};
}

namespace sr {
struct Action_Training : gaia::Action {
  int field_58;
  Data data;
  int field_88;
  int field_8C;
  void Save(Stream* stream, Context* ctx);
};

// FUNCTION: 00824a70
void Action_Training::Save(Stream* stream, Context* ctx) {
  gaia::Action::Save(stream, ctx);
  if (ctx->version <= 0) {
    stream->Write(&field_58, sizeof(field_58));
    WriteData(stream, data);
    stream->Write(&field_88, sizeof(field_88));
    stream->Write(&field_8C, sizeof(field_8C));
  }
}
}
