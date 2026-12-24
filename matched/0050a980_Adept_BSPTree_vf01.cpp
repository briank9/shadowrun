// STATUS: MATCH
// DOES: [Map] Loads the tree that divides the map.
// NAME: Adept::BSPTree::Load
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

namespace Adept {
struct Base {
  char pad[0x10];
  void vf01(Stream* stream, const Key& key, Context* ctx);
};
struct Part { int data[2]; };
struct Tail { int data[2]; };
Stream& operator>>(Stream& stream, Part& part);
Stream& operator>>(Stream& stream, Tail& tail);

struct BSPTree : Base {
  float matrix[12];
  Part part;
  Tail tail;
  void vf01(Stream* stream, const Key& key, Context* ctx);
};

// FUNCTION: 0050a980
void BSPTree::vf01(Stream* stream, const Key& key, Context* ctx) {
  Base::vf01(stream, Key(key, g_baseId), ctx);
  if (ctx->version <= 0) {
    Stream& input = stream->Read(matrix, sizeof(matrix));
    Stream& remaining = input >> part;
    remaining >> tail;
  }
}
}
