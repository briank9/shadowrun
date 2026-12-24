// STATUS: MATCH
// DOES: [Tech] Loads the anti-magic tech and the grenade it throws.
// NAME: sr::AntiMagicTech::Load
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

struct Resource;
struct Descriptor { int words[2]; };
struct Model {
  char pad[0xb8];
  Descriptor descriptor;
};
struct ModelHandle {
  unsigned value;
  Model* LookupObject();
};
struct ResourceHandle {
  unsigned value;
  void AssignNodeRef(Resource* node);
  Resource* Get();
};
Resource* Resource_LoadAndPublish(const Descriptor& descriptor, Context* ctx);

namespace sr {
struct Tech {
  char pad[0x1c];
  ModelHandle model;
  char pad_20[0x34];
  void vf01(Stream* stream, const Key& key, Context* ctx);
};
struct AntiMagicTech : Tech {
  ResourceHandle resource;
  void vf01(Stream* stream, const Key& key, Context* ctx);
};

// FUNCTION: 00864280
void AntiMagicTech::vf01(Stream* stream, const Key& key, Context* ctx) {
  Tech::vf01(stream, Key(key, g_baseId), ctx);
  if (ctx->version <= 0) {
    Model* obj = model.LookupObject();
    Resource* node = Resource_LoadAndPublish(obj->descriptor, ctx);
    resource.AssignNodeRef(node);
    resource.Get();
  }
}
}
