// FLAGS: /O2 /Gy /EHsc
struct Pos { int x; int y; };
struct Tile { char pad_0[0x40]; int ctor_dtor(Pos* p); };
struct Row { Tile* base; int pad_4; };
struct Map { char pad_0[0x30]; Row rows[1]; int AIMap_PositionInfo_Dtor(Pos* p); };
// FUNCTION: 005946f0
int Map::AIMap_PositionInfo_Dtor(Pos* p) {
  Tile* t = (Tile*)((char*)rows[p->x].base + (p->y << 6));
  return t->ctor_dtor(p);
}
