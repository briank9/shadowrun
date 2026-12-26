// STATUS: MATCH
// DOES: [Physics] Collects the constraints of a list of islands, except those of contacts (body type 0x16).
// NAME: hkWorld_CollectConstraintsOfIslands
struct Type {
  unsigned short id;
  char pad[0x12];
  Type *parent;
};
struct Entry {
  void *object;
  char pad[8];
  Type *type;
  char pad_10[0x20];
};
struct Entries {
  Entry *data;
  unsigned short count;
};
struct Group {
  char pad[0x6c];
  Entries entries;
};
struct Animation {
  char pad[0x4c];
  Group **groups;
  int count;
};
struct Vector {
  void PushBackRefPtr(void *);
};

// FUNCTION: 00aa5400
void Anim_CollectNonType16Entries(Animation *anim, Vector *out) {
  for (int i = 0; i < anim->count; ++i) {
    Entries &entries = anim->groups[i]->entries;
    for (int j = 0; j < entries.count; ++j) {
      Entry &entry = entries.data[j];
      Type *type = entry.type;
      while (type->id >= 0x17)
        type = type->parent;
      if (type->id != 0x16)
        out->PushBackRefPtr(entry.object);
    }
  }
}
