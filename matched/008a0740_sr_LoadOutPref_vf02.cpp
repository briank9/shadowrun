// STATUS: MATCH
// DOES: [Bots] Saves what a bot likes to buy.
// NAME: sr::LoadOutPref::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);   // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct Obj { void WriteRange(Stream* s, Info* info); };   // 0x46e150

struct Slot { char d[0x20]; void Write(Stream* s); };    // 0x8a0060
struct Quad { int a; int b; int c; int d; };

template<class T> struct Vec {
  int al; T* first; T* last; T* end;
  int size() const { return first == 0 ? 0 : (int)(last - first); }
};

namespace sr {
struct LoadOutPrefBase {
  void vf02(Stream* s, Info* info);   // 0x46df80
};
struct LoadOutPref : LoadOutPrefBase {
  char pad_0[0x18];
  Vec<Slot> slots;     // +0x18
  char pad_28[0x30 - 0x28];
  Vec<Quad> quads;     // +0x30
  char pad_40[0x48 - 0x40];
  Vec<Obj*> objs;      // +0x48
  int f58;             // +0x58
  bool f5c;            // +0x5c
  bool f5d;            // +0x5d
  bool f5e;            // +0x5e
  char pad_5f;
  int owner;           // +0x60
  int f64;             // +0x64
  char f68[8];         // +0x68
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 008a0740
void LoadOutPref::vf02(Stream* s, Info* info)
{
  LoadOutPrefBase::vf02(s, info);
  if (info->version <= 0) {
    int n = slots.size();
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++)
      slots.first[i].Write(s);
    n = quads.size();
    s->Serialize(&n, 4);
    for (int j = 0; j < n; j++) {
      Quad* q = &quads.first[j];
      s->Serialize(&q->a, 4);
      s->Serialize(&q->d, 4);
      s->Serialize(&q->b, 4);
      s->Serialize(&q->c, 4);
    }
    n = objs.size();
    s->Serialize(&n, 4);
    for (Obj** it = objs.first; it != objs.last; ++it)
      (*it)->WriteRange(s, info);
    s->Serialize(&f58, 4);
    s->Serialize(&f5c, 1);
    {
      int o = owner;
      s->Serialize(&o, 4);
    }
    s->Serialize(f68, 8);
    s->Serialize(&f5d, 1);
    s->Serialize(&f5e, 1);
    s->Serialize(&f64, 4);
  }
}
}
