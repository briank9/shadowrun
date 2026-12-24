// STATUS: MATCH
// DOES: [AI] Saves the list of rooms of an AI map.
// NAME: Adept::AI_RoomPop::Save
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(void* p, unsigned size);
};
struct Context {
  char pad[0xc];
  int version;
};

namespace Adept {
struct Room {
  void Serialize(Stream* stream, Context* ctx);
};
struct AI_RoomPop {
  char pad[0xc];
  Room** rooms;
  int count;
  void SerializeBase(Stream* stream, Context* ctx);
  void vf02(Stream* stream, Context* ctx);
};

// FUNCTION: 00520af0
void AI_RoomPop::vf02(Stream* stream, Context* ctx) {
  SerializeBase(stream, ctx);
  if (ctx->version <= 0) {
    int n = count;
    stream->Write(&n, sizeof(n));
    for (int i = 0; i < n; ++i)
      rooms[i]->Serialize(stream, ctx);
  }
}
}
