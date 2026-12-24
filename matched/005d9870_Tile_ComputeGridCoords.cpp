// STATUS: MATCH (volatile read of nx in the first nx*ny product keeps nx in the register, ny as the memory operand)
// DOES: [AI] Prepares a walk through all areas of an AI map grid around a place.
// NAME: gaia::AIMap::Grid::BeginAreaWalk
// Tile_ComputeGridCoords: stores the grid, derives the tile extents from the size and splits the linear index
// into x/y/z cell coordinates, then the coordinate deltas.
struct Grid { int pad_0[2]; float fx; float fy; int pad_10; int nx; int pad_18; int ny; };

struct Tile {
  Grid* grid;
  int ex;
  int ez;
  int ey;
  int x;
  int z;
  int y;
  int dx;
  int dz;
  int dy;
  void Tile_ComputeGridCoords(Grid* g, int idx, float size);
};

// FUNCTION: 005d9870
void Tile::Tile_ComputeGridCoords(Grid* g, int idx, float size)
{
  grid = g;
  ex = (int)((double)size / g->fy) / 16 + 1;
  ey = ex;
  ez = 1 - (int)((double)size / g->fx * -0.25);
  x = idx % g->nx;
  z = idx / (*(volatile int*)&g->nx * g->ny);
  y = idx % (g->nx * g->ny) / g->nx;
  dx = x - ex;
  dz = z - ez;
  dy = y - ey;
}
