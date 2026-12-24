// STATUS: MATCH
// DOES: [HUD] Saves the look of the essence bar: sizes, gaps, colours, times, a sound name and eight sets of pictures.
// NAME: sr::HUDEssence::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

struct Elem { void Serialize(Stream* s, Info* info); };   // 0x46e150

template<class T> struct Vec {
  int al; T* first; T* last; T* end;
  int size() const { return first == 0 ? 0 : last - first; }
  T& operator[](int i) { return first[i]; }
};

struct Vec2 { float x, y; };
struct Color { float r, g, b, a; };
struct WS { char* s; };
void Stream_WriteWString(Stream* s, WS* w);

__forceinline void WriteElements(Stream* s, Info* info, Vec<Elem*>& elems) {
  int count = elems.size();
  s->Serialize(&count, 4);
  for (int i = 0; i < count; ++i)
    elems[i]->Serialize(s, info);
}

namespace sr {
struct HUDElement {
  char pad_0[0xb0];
  void vf02(Stream*, Info*);                      // 0x79d5c0
};
struct HUDEssence : HUDElement {
  int fb0, fb4, fb8, fbc, fc0;
  Vec2 vc4;
  float fcc, fd0, fd4;
  Vec2 vd8, ve0;
  float fe8, fec, ff0;
  char pad_f4[0x100 - 0xf4];
  Color col;
  WS name;
  char pad_114[0x124 - 0x114];
  Vec<Elem*> v0, v1, v2, v3, v4, v5, v6, v7;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 009346a0
void HUDEssence::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&fb0, sizeof fb0);
    s->Serialize(&fb4, sizeof fb4);
    s->Serialize(&fb8, sizeof fb8);
    s->Serialize(&fbc, sizeof fbc);
    s->Serialize(&fc0, sizeof fc0);
    s->Serialize(&vc4, sizeof vc4);
    s->Serialize(&fcc, sizeof fcc);
    s->Serialize(&fd0, sizeof fd0);
    s->Serialize(&fd4, sizeof fd4);
    s->Serialize(&vd8, sizeof vd8);
    s->Serialize(&ve0, sizeof ve0);
    s->Serialize(&fe8, sizeof fe8);
    s->Serialize(&fec, sizeof fec);
    s->Serialize(&ff0, sizeof ff0);
    s->Serialize(&col, sizeof col);
    Stream_WriteWString(s, &name);
    WriteElements(s, info, v0);
    WriteElements(s, info, v1);
    WriteElements(s, info, v2);
    WriteElements(s, info, v3);
    WriteElements(s, info, v4);
    WriteElements(s, info, v5);
    WriteElements(s, info, v6);
    WriteElements(s, info, v7);
  }
}
}
