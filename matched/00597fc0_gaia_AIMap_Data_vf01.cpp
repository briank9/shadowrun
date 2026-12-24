// STATUS: MATCH
// DOES: [Loading] Loads the AI map data of a level and notes for which kinds of characters there is a map.
// NAME: gaia::AIMap::Data::Load
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05();
  virtual Stream& Read(void* data, unsigned size);
};
struct Context {
  char pad[0xc];
  int version;
};
struct Key {
  unsigned index;
  Key(const Key& base, int id);
};
extern int g_baseId;

namespace gaia {
struct Base {
  char pad[0x14];
  void vf01(Stream* stream, const Key& key, Context* ctx);
};
struct AIMap_Data : Base {
  bool active[2];
  char pad_16[0x1e];
  struct Part { int count, field4; } parts[2];

  void Read(Stream* stream, const Key& key);
  void vf01(Stream* stream, const Key& key, Context* ctx);
};

// FUNCTION: 00597fc0
void AIMap_Data::vf01(Stream* stream, const Key& key, Context* ctx) {
  Base::vf01(stream, Key(key, g_baseId), ctx);
  if (ctx->version <= 0) {
    Read(stream, key);
    for (int i = 0; i < 2; ++i) {
      if (parts[i].count > 0) active[i] = true;
    }
  }
}
}
