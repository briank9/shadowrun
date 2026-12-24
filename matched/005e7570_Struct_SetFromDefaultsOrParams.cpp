// STATUS: MATCH
// DOES: [AI] Sets a reference to an AI map cell: grid, area, block, cell and place.
// NAME: gaia::AIMap::Cell::Set
// Struct_SetFromDefaultsOrParams: param -1 -> copy the global default, else build from the params; then the
// position is copied from the given vector.
struct Vec3 { float x, y, z; };

struct Params {
  int flag;
  int val;
  int a, b, c;
  Vec3 pos;
  void Set(const Vec3& p, int type, int val, int a, int b, int c);
};

extern Params g_defaultParams;                         // 0x010f4004

// FUNCTION: 005e7570
void Params::Set(const Vec3& p, int type, int v, int a_, int b_, int c_) {
  if (v == -1) {
    flag = g_defaultParams.flag;
    c = g_defaultParams.c;
    b = g_defaultParams.b;
    a = g_defaultParams.a;
    val = g_defaultParams.val;
    pos.x = g_defaultParams.pos.x;
    pos.y = g_defaultParams.pos.y;
    pos.z = g_defaultParams.pos.z;
  } else {
    flag = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    val = v;
    a = a_;
    b = b_;
    c = c_;
  }
  pos.x = p.x;
  pos.y = p.y;
  pos.z = p.z;
}
