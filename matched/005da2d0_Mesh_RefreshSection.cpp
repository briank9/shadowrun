// STATUS: MATCH
// DOES: [AI] Sets the zone code of one cell of an AI map grid.
// NAME: gaia::AIMap::Grid::SetCellCode
struct Entry {
  int d[14];
  void Set(int v, int w);                 // 0x5d8ce0
};
struct Block {
  int hdr[2];
  Entry entries[15];                      // +0x08
  char tail[900 - 8 - 15 * 0x38];
  Block(const Block& o);                  // 0x5d1e00
};
struct Mgr {
  char pad_0[0x18];
  Block* blocks;                          // +0x18
  void DecCount(int idx);                 // 0x5946b0
  short Add(Block* b);                    // 0x5954d0
};
struct World {
  char pad_0[0x3c0];
  Mgr** mgr;                              // +0x3c0
};
extern World* g_world;                    // 0x1279d80

struct Section {
  int pad_0[2];
  int idx;                                // +0x08
  int entry;                              // +0x0c
  int value;                              // +0x10
};

struct Mesh {
  char pad_0[0x20];
  short* ids;                             // +0x20
  void RefreshSection(Section* s, int w);
};

// FUNCTION: 005da2d0
void Mesh::RefreshSection(Section* s, int w)
{
  Block b((*g_world->mgr)->blocks[ids[s->idx]]);
  b.entries[s->entry].Set(s->value, w);
  (*g_world->mgr)->DecCount(ids[s->idx]);
  Mgr* m = *g_world->mgr;
  short* dst = &ids[s->idx];
  *dst = m->Add(&b);
}
