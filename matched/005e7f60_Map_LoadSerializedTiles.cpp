// STATUS: MATCH
// Map_LoadSerializedTiles: reads 4 bytes into this+0x380 via the reader's vtable slot 6, then loads 16 tiles (stride 0x38) and returns 900.
// FLAGS: /O2 /Gy
// DOES: [Loading] Reads an area of the AI map from a binary file.
// NAME: gaia::AIMap::Area::ReadBinary
struct Reader {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void ReadBytes(void* dst, int n);   // vtable +0x18
};

struct Tile {
  void Load(Reader* r);                        // 0x5fcb50
};

struct Map {
  char pad_0[0x380];
  int field_380;
  int LoadSerializedTiles(Reader* r);
};

// FUNCTION: 005e7f60
int Map::LoadSerializedTiles(Reader* r) {
  Map* self = this;
  r->ReadBytes(&self->field_380, 4);
  Tile* t = (Tile*)self;
  int n = 0x10;
  do {
    t->Load(r);
    t = (Tile*)((char*)t + 0x38);
    n = n - 1;
  } while (n != 0);
  return 900;
}
