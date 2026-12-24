// STATUS: MATCH
// Serialize_Write16Items: writes this+0x380 (4 bytes) via the writer's vtable slot 7 (+0x1c), then saves 16 items (stride 0x38) and returns void.
// FLAGS: /O2 /Gy
// DOES: [Files] Writes an area of the AI map to a binary file.
// NAME: gaia::AIMap::Area::WriteBinary
struct Writer {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void Slot6();
  virtual void WriteBytes(void* src, int n);  // vtable +0x1c
};

struct Item {
  void Save(Writer* w);                        // 0x5fcb10
};

struct Serial {
  char pad_0[0x380];
  int field_380;
  void Write16Items(Writer* w);
};

// FUNCTION: 005e7f20
void Serial::Write16Items(Writer* w) {
  Serial* self = this;
  w->WriteBytes(&self->field_380, 4);
  Item* it = (Item*)self;
  int n = 0x10;
  do {
    it->Save(w);
    it = (Item*)((char*)it + 0x38);
    n = n - 1;
  } while (n != 0);
}
