// STATUS: MATCH
// DOES: [Loading] Loads the common part of the link between a game object and its physics body.
// NAME: Havok::Glue::Load
// FUNCTION: 00618a00
extern int g_table_618a00;
struct Finder_618a00 { int Find(int key, int table); };
struct Stream_618a00 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Serialize(void* p, int size);
};
struct Info_618a00 {
  char pad_0[0xc];
  int version;
};
struct Base_618a00 {
  void vf01(Stream_618a00* s, int idx, Info_618a00* info);
};
struct Obj_618a00 : Base_618a00 {
  char pad_0[0x1e];
  char field_1e;
  void vf01(Stream_618a00* s, int key, Info_618a00* info);
};
void Obj_618a00::vf01(Stream_618a00* s, int key, Info_618a00* info) {
  Finder_618a00 f;
  Base_618a00::vf01(s, f.Find(key, g_table_618a00), info);
  if (info->version <= 0)
    s->Serialize(&field_1e, 1);
}
