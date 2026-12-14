// STATUS: MATCH
struct Point {
  int x, y;
};
struct Entry {
  Point points[3];
};
struct Obj {
  char pad[0x10];
  Entry **entries;
  Point CopyCoordinates(int index, int mode);
};

// FUNCTION: 008aea30
Point Obj::CopyCoordinates(int index, int mode) {
  switch (mode) {
  case 1: return entries[index]->points[1];
  case 2: return entries[index]->points[0];
  default: return entries[index]->points[2];
  }
}
