// STATUS: MATCH
// DOES: [AI] Returns the area code of a map cell.
// NAME: gaia::AIMap::Data::GetCellCode
struct Index {
  int type, group, page, row, column;
};
struct Page {
  char pad[0x20];
  short *indices;
  char pad24[0x1c];
};
struct Group {
  Page *pages;
  int count;
};
struct Tile {
  char pad[0x18];
  unsigned short *data;
  char pad1c[0x30 - 0x1c];
  Group groups[2];
  int GetIndexValue(const Index &index);
};

// FUNCTION: 00596180
int Tile::GetIndexValue(const Index &index) {
  if (index.group == -1)
    return 0xfff;
  int n = (index.type == 1 || index.type == 4 || index.type == 3) ? 1 : 0;
  Page &page = groups[n].pages[index.group];
  int block = page.indices[index.page];
  return data[4 + block * 450 + index.row * 28 + index.column] & 0xfff;
}
