// STATUS: MATCH
// DOES: [Data] Saves the settings of an object kind.
// NAME: Adept::Entity::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Obj {
  void WriteRange(Stream* s, Info* info);              // 0x46e150
};
struct Handle {
  unsigned h;
  Obj* Get();                                          // 0x50c350
};

struct ComponentModel {
  void vf02(Stream* s, Info* info);                    // 0x50ce00
};
struct EntityModel : ComponentModel {
  char pad_0[0x48];
  char field_48[8];                                    // +0x48
  int field_50;                                        // +0x50
  int field_54;                                        // +0x54
  int field_58;                                        // +0x58
  Handle handle;                                       // +0x5c
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 0050c670
void EntityModel::vf02(Stream* s, Info* info) {
  ComponentModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(field_48, 8);
    s->Serialize(&field_58, 4);
    s->Serialize(&field_50, 4);
    s->Serialize(&field_54, 4);
    Obj* o = handle.Get();
    bool b;
    if (o) {
      b = true;
      s->Serialize(&b, 1);
      o->WriteRange(s, info);
      return;
    }
    b = false;
    s->Serialize(&b, 1);
  }
}
