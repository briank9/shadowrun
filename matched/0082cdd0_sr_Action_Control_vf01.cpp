// STATUS: MATCH
// DOES: [Input] Loads the settings of the mission script action that blocks what a player may do.
// NAME: sr::Action_Control::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01959660;

struct Action {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x58];
};
struct Action_Control : Action {
  bool field_58;
  int field_5c;
  void vf01(Stream* s, unsigned* id, Header* h);
};

inline int Find(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01959660); }
// FUNCTION: 0082cdd0
void Action_Control::vf01(Stream* s, unsigned* id, Header* h) {
  Action::vf01(s, Find(id), h);
  if (h->version <= 0) {
    if ((*id & 0xfff00000) >= 0x300000) {
      s->Read(&field_58, 1);
      s->Read(&field_5c, 4);
      return;
    }
    int a, b, c;
    s->Read(&a, 4);
    s->Read(&b, 4);
    s->Read(&c, 4);
  }
}
