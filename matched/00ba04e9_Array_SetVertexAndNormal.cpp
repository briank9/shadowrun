// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Writes a key (12 bytes) and a value to a given place of a package table.
// NAME: XuiStringMap_StoreAtB
// Obj_StoreVec3AndFloatByIndex: stores a 12-byte vec3 and a float into two arrays by index.
struct Vec3 { int x, y, z; };

struct VecArrays {
  Vec3* vecs;   // +0
  int* floats;  // +4
  void StoreByIndex(int i, const Vec3* v, const int* f);
};

// FUNCTION: 00ba04e9
void VecArrays::StoreByIndex(int i, const Vec3* v, const int* f) {
  Vec3* p = &vecs[i];
  if (p != 0) {
    *p = *v;
  }
  int* q = &floats[i];
  if (q != 0) {
    *q = *f;
  }
}
