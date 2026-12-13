// STATUS: 13.2% (1-byte shift; calls, float math, branch layout ok) original keeps g_world in edi (push edi at entry) and reloads nh->nav after the -1 test; ours keeps w in ecx and borrows edi for a temp; sum dy2+dx2 operand order differs
#include <math.h>
struct Vec3 { float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float LenSq() const { return x * x + y * y + z * z; }
  float Len() const { return (float)sqrt((double)LenSq()); }
};
struct Bounds {
  int kind;
  int row;
  int col;
  int cell;
  int f10;
  Vec3 pos;
  Bounds();
};
struct Entry { int f0; int packed; };
Entry* Lookup_EntryAddrFromHandle(int h);
void Obj_DecodePackedFields(int packed, Bounds* b);

struct Cell { int a, b, c; int Forward(int x, int y, int z, int w); };
struct Elem { char pad[0xc]; Cell cells[(0xd0 - 0xc) / 12]; int padE; };
struct Row { char pad[0x28]; short* cells; char pad2[0x40 - 0x2c]; };
struct Grid { Row* rows; int n; };
struct SpeedEnt { int a; float speed; char pad[0x5c - 8]; };
struct Nav {
  char pad[0x24];
  Elem* elems;
  char pad28[0x30 - 0x28];
  Grid grids[2];
  SpeedEnt sp[2];
};
struct NavHolder { Nav* nav; };
struct World { char pad[0x3c0]; NavHolder* nh; };
extern World* g_world;

inline int KindIdx(int k) { return (k == 1 || k == 4 || k == 3) ? 1 : 0; }

struct Actor {
  int f0;
  int packed;
  char pad[0x11c - 8];
  int handles[4];
  float EstimateMoveCost(int* a, int* b, int i);
};

// FUNCTION: 005eb7a0
float Actor::EstimateMoveCost(int* a, int* b, int i) {
  Bounds s;
  Obj_DecodePackedFields(Lookup_EntryAddrFromHandle(handles[i])->packed, &s);
  World* w = g_world;
  int c = w->nh->nav->grids[KindIdx(s.kind)].rows[s.row].cells[s.col];
  if (c != -1) {
  int r = (*(NavHolder* volatile*)&w->nh)->nav->elems[c].cells[s.cell].Forward(*a, *b, 0, 0);
  float cost = (float)(3 - r) * 10.0;
  Bounds d;
  Obj_DecodePackedFields(packed, &d);
  Nav* nv = g_world->nh->nav;
  float len = (d.pos - s.pos).Len();
  return (float)(len / nv->sp[KindIdx(s.kind)].speed / 3.0 * cost);
  }
  return 0.0f;
}
