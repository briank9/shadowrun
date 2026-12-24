// STATUS: MATCH
// DOES: [Core] Turns the class number of a saved object into the number that fits this version of the game.
// NAME: ClassKey_FromVersion
struct Table {
  char pad_0[8];
  unsigned id;
  char pad_c[8];
  Table* base;
  unsigned short* keys;
};

struct Key {
  unsigned value;
  Key(const Key& key, const Table* table);
};

// FUNCTION: 0048dec0
Key::Key(const Key& key, const Table* table) : value(key.value) {
  const unsigned short* keys = table->keys;
  unsigned index = value >> 20;
  int count = (table->id >> 20) - (table->base->id >> 20);
  for (int i = count; i >= 0; --i) {
    if (keys[i] <= index) {
      value -= i << 20;
      break;
    }
  }
}
