// STATUS: MATCH
// DOES: [Animation] Sets all bones of a pose to the basic pose of the skeleton and marks the model positions as out of date.
// NAME: hkaPose::setToReferencePose
struct Entry { float values[12]; };
struct Source {
  char pad_0[0x10];
  int count;
  Entry* entries;
};

void Copy(void* dest, const void* src, unsigned size);

struct Table {
  Source* source;
  Entry* dest;
  char pad_8[0x1c - 8];
  unsigned char* flags;
  char pad_20[8];
  bool flag_28;
  bool dirty;
  void CopyAndMarkDirty();
};

// FUNCTION: 00a433d0
void Table::CopyAndMarkDirty() {
  Copy(dest, source->entries, source->count * sizeof(Entry));
  for (int i = 0; i < source->count; ++i)
    flags[i] = 2;
  dirty = true;
  flag_28 = false;
}
