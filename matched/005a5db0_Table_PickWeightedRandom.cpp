// STATUS: MATCH
// DOES: [AI] Probably: picks a free guard place of a squad by chance, by the weight of each place, and reserves it.
// NAME: gaia::Squad::PickGuardPlace
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

int Rand_NextWord();
extern float g_126e4b8;

struct Item { char pad[0x28]; float weight; };
struct Ctx { int pad0; unsigned id; char pad8[0x30 - 8]; double time; };
struct RandObj { char Rand_CheckCachedThreshold(float* p, float v); };

struct Table {
  char pad0[0x214];
  Item** items;
  char pad218[0x240 - 0x218];
  RandObj rnd;
  char pad241[0x274 - 0x241];
  unsigned* hbegin;
  unsigned* hend;
  Item* Pick(Ctx* c);
};

// FUNCTION: 005a5db0
Item* Table::Pick(Ctx* c) {
  float sum = 0.0f;
  unsigned* end = hend;
  unsigned* it = hbegin;
  Item** item = items;
  while (it != end) {
    if (!Resolve(&g_HandleTable[*it & 0xffff], *it))
      sum = (*item)->weight + sum;
    ++it;
    ++item;
  }
  if (sum == 0.0f)
    return 0;
  float t = (float)c->time;
  if (!rnd.Rand_CheckCachedThreshold(&t, 1.0f))
    return 0;
  float lo = 0.0f;
  float r = (float)(Rand_NextWord() & 0xffffff) * g_126e4b8;
  r = r * (sum - lo) + lo;
  it = hbegin;
  item = items;
  while (it != end) {
    if (!Resolve(&g_HandleTable[*it & 0xffff], *it)) {
      r = r - (*item)->weight;
      if (r < 0.0f)
        break;
    }
    ++it;
    ++item;
  }
  *it = c->id;
  return *item;
}
