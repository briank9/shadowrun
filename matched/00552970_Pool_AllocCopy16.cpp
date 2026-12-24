// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Adds a value of three numbers to a group of shader parameters.
// NAME: ParameterScope::AddVector3_00552970
struct Vec3 {
  float x, y, z;
};
struct Slot {
  Vec3 pos;
  int extra;
};
struct Array {
  char pad[0x264];
  Slot *slots;
  unsigned short *ReserveAppend(int *out, int index, int type, int count);
};
struct Pool {
  char pad[8];
  unsigned short first, count;
  unsigned short *AllocCopy16(Array *array, int index, const Vec3 &v);
};

// FUNCTION: 00552970
unsigned short *Pool::AllocCopy16(Array *array, int index, const Vec3 &v) {
  unsigned short *id = array->ReserveAppend(&index, index, 4, 1);
  if (id) {
    if (count == 0)
      first = (unsigned short)index;
    ++count;
    Vec3 &pos = array->slots[*id].pos;
    pos.x = v.x;
    pos.y = v.y;
    pos.z = v.z;
    return id;
  }
  return 0;
}
