// STATUS: MATCH
// DOES: [AI] Returns the zone number (lowest 12 bits) of a cell of the AI map.
struct Inner { char pad_0[0x18]; char* p18; };
struct Mid { Inner* inner; };
struct G { char pad_0[0x3c0]; Mid* m; };
extern G* g_g;
struct Idx { char pad_0[8]; int a; int b; int c; };
struct Map {
  char pad_0[0x20];
  short* tbl;
  unsigned short Get(Idx* i);
};
// FUNCTION: 005daa60
unsigned short Map::Get(Idx* i) {
  int k = tbl[i->a] * 0x1c2 + i->b * 0x1c + i->c;
  return *(unsigned short*)(g_g->m->inner->p18 + 8 + k * 2) & 0xfff;
}