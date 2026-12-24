// STATUS: MATCH
// DOES: [Effects] Loads the description of a projected particle effect.
// NAME: sr::ProjectedParticleSystem::Load
struct Stream;
struct Info { char pad_0[0xc]; int version; };
struct Table;
struct Key {
  unsigned value;
  Key(const Key& key, const Table* table);
};
struct Node;
struct Handle { void Assign(Node* node); };
extern Table* g_table;
extern void* g_classData;
Node* CreateObject(Stream*, Info*, int type, void* classData);

namespace PixelStorm {
struct Layer {
  char pad_0[0x48];
  void vf01(Stream*, const Key&, Info*);
};
}

namespace sr {
struct ProjectedParticleSystem : PixelStorm::Layer {
  Handle handle;
  void vf01(Stream* stream, const Key& key, Info* info);
};

// FUNCTION: 007dbaf0
void ProjectedParticleSystem::vf01(Stream* stream, const Key& key, Info* info) {
  PixelStorm::Layer::vf01(stream, Key(key, g_table), info);
  if (info->version <= 0)
    handle.Assign(CreateObject(stream, info, 4, g_classData));
}
}
