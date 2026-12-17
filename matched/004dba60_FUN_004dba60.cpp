// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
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
