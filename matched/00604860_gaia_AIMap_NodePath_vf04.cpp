// STATUS: MATCH
// DOES: [AI] Path search along map nodes: returns the place of a node.
// NAME: gaia::AIMap::NodePath::GetNodePlace
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Bounds {
  int pad[5];
  float x, y, z;
  Bounds();
};
struct Entry {
  int id;
  void* data;
};
Entry* Lookup_EntryAddrFromHandle(unsigned handle);
void Obj_DecodePackedFields(void* data, Bounds* out);

namespace gaia {
struct AIMap_NodePath {
  Vec3 vf04(unsigned handle);
};

// FUNCTION: 00604860
Vec3 AIMap_NodePath::vf04(unsigned handle) {
  Entry* entry = Lookup_EntryAddrFromHandle(handle);
  Bounds bounds;
  Obj_DecodePackedFields(entry->data, &bounds);
  return Vec3(bounds.x, bounds.y, bounds.z);
}
}
