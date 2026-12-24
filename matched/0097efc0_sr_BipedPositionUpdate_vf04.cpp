// STATUS: MATCH
// DOES: [Network] Writes place, movement and look of a character into a network packet.
// NAME: sr::BipedPositionUpdate::Write
struct Settings {
  char pad[0x10d];
  bool enabled;
};
extern Settings* g_settings;

struct Stream {
  int field0;
  int mode;
  void ReadBool(bool& flag);
  void AppendBit(const bool& flag);
};
struct Context {
  char pad[0x50];
  unsigned index;
};

namespace sr {
struct NetUpdate {
  char pad[0x2c8];
  void ReadPayloadBits(Stream* stream, Context* ctx);
};

struct BipedPositionUpdate : NetUpdate {
  struct Entry {
    bool flag;
    char pad[31];
  } entries[32];
  void vf04(Stream* stream, Context* ctx);
};

// FUNCTION: 0097efc0
void BipedPositionUpdate::vf04(Stream* stream, Context* ctx) {
  if (!g_settings->enabled) {
    bool& flag = entries[ctx->index].flag;
    if (stream->mode == 2)
      stream->ReadBool(flag);
    else
      stream->AppendBit(flag);
  }
  ReadPayloadBits(stream, ctx);
}
}
