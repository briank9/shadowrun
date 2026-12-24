// STATUS: MATCH
// DOES: [Map] Works out how far each map sector is away when walking through the openings between them, up to 100 metres.
// NAME: sr::srSector::SpreadPortalDistance
struct Sector;
struct HandleEntry { Sector* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Sector* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Sector* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 { float x, y, z; };

struct Portal {
  char pad0[0x70];
  unsigned short id;     // +0x70
  char pad72[0x80 - 0x72];
};

struct World {
  char pad0[0x174];
  unsigned* links;       // +0x174
  char pad178[0x17c - 0x178];
  unsigned* sectors;     // +0x17c
};

struct Sector {
  char pad0[0x120];
  Portal* portals;       // +0x120
  int count;             // +0x124
  char pad128[0x140 - 0x128];
  unsigned short key;    // +0x140
  char pad142[0x1e8 - 0x142];
  float dist;            // +0x1e8
  float Nearest(const Vec3* p, Portal* o, Vec3* out);
  void RecurseNearestUpdate(World* w, float d, Portal* from, const Vec3* p);
};

// FUNCTION: 007a06a0
void Sector::RecurseNearestUpdate(World* w, float d, Portal* from, const Vec3* p)
{
  dist = d;
  for (int i = 0; i < count; i++) {
    if (from->id != portals[i].id) {
      Vec3 out;
      float r = Nearest(p, &portals[i], &out) + d;
      if (r < 100.0) {
        unsigned* ph = &w->sectors[portals[i].id];
        Sector* s = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
        unsigned* pl = &w->links[*(unsigned short*)((char*)s + 0x124) ^ key];
        Sector* t = Resolve(&g_HandleTable[*pl & 0xffff], *pl);
        if (t->dist > r)
          t->RecurseNearestUpdate(w, r, &portals[i], &out);
      }
    }
  }
}
