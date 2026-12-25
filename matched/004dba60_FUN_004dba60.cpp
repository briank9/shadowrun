// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Audio] Copies 12 bytes from the object (offset 0xc) to the given record.
struct Vec3f_4dba60 { float x, y, z; };
struct Obj_4dba60 {
  char pad_0[0xc];
  Vec3f_4dba60 v;
  void CopyTo(Vec3f_4dba60* out) const;
};
// FUNCTION: 004dba60
void Obj_4dba60::CopyTo(Vec3f_4dba60* out) const {
  out->x = v.x;
  out->y = v.y;
  out->z = v.z;
}
