// STATUS: MATCH (pre-order handle Resolve; float temps d,q,r each rounded; double 1.0 and 0.8999999761581421 compare)
// DOES: [AI] Returns how empty the magazine of the bot is, from 0 (full enough) to 0.9.
// NAME: sr::Bot_Fire::GetEmptyFactor
struct Cfg { char pad_0[0x580]; float lo; float hi; };
struct Stats { char pad_0[0x254]; Cfg* cfg; char pad_258[0x260 - 0x258]; int cur; int pad_264; int max; };
struct Obj { char pad_0[0x1d8]; Stats* st; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x20];
  unsigned h;
  float Ratio();
};

// FUNCTION: 0081abc0
float Self::Ratio() {
  Stats* s = Resolve(&g_HandleTable[h & 0xffff], h)->st;
  Cfg* c = s->cfg;
  float ratio = (float)s->cur / (float)s->max;
  if (ratio > c->hi) return 0.0f;
  if (ratio < c->lo) return 0.9f;
  float d = ratio - c->lo;
  float q = d / (c->hi - c->lo);
  float r = 1.0 - q;
  if (r < 0.0f) r = 0.0f;
  else if (r > 0.8999999761581421) r = 0.9f;
  return r;
}
