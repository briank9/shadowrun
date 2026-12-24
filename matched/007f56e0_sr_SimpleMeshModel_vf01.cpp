// STATUS: MATCH
// DOES: [Objects] Loads the settings of a simple mesh from the game data.
// NAME: sr::SimpleMesh::Model::Load
extern int g_mesh_table;                               // DAT_01959510
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
};
struct Rec { char pad_0[0xc]; int count; };
struct BinTable { int FindIndexBinary(unsigned* key, int table); };
struct IoResource {
  char pad[0x38];
  IoResource(unsigned __int64* id, int a, int b);      // 0x489c90
  static void* operator new(unsigned sz);              // 0x447b60
  static void operator delete(void* p);
};
struct ComponentModel {
  void Load(Stream* s, int idx, Rec* r);               // 0x50cd20
};
struct SimpleMeshModel : ComponentModel {
  char pad[0x48];
  unsigned __int64 id;   // 0x48
  IoResource* res;       // 0x50
  int f54;               // 0x54
  void Load(Stream* s, unsigned* key, Rec* r);
};
// FUNCTION: 007f56e0
void SimpleMeshModel::Load(Stream* s, unsigned* key, Rec* r) {
  { BinTable t;
  ComponentModel::Load(s, t.FindIndexBinary(key, g_mesh_table), r); }
  if (r->count <= 0) {
    s->Read(&id, 8);
    s->Read(&f54, 4);
    if (id != 0)
      res = new IoResource(&id, 1, 1);
  }
}
