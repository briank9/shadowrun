// STATUS: MATCH
// DOES: [Audio] Loads the settings of the mission script action that makes a character speak.
// NAME: sr::Action_Vocalization::Load
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05();
  virtual void Read(void* data, unsigned size);
};
struct Context {
  char pad[0xc];
  int version;
};
struct Key {
  unsigned index;
  Key(const Key& base, int id);
};
extern int g_actionId;

namespace gaia {
struct Action {
  char pad[0x58];
  void vf01(Stream* stream, const Key& key, Context* ctx);
};
}

namespace sr {
struct Action_Vocalization : gaia::Action {
  int field_58;
  __int64 field_60;
  void vf01(Stream* stream, const Key& key, Context* ctx);
};

// FUNCTION: 008285e0
void Action_Vocalization::vf01(Stream* stream, const Key& key, Context* ctx) {
  gaia::Action::vf01(stream, Key(key, g_actionId), ctx);
  if (ctx->version <= 0) {
    stream->Read(&field_58, sizeof(field_58));
    stream->Read(&field_60, sizeof(field_60));
  }
}
}
