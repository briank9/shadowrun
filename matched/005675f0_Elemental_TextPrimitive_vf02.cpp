// STATUS: MATCH
// DOES: [Files] Saves a font: line height, the letters and their places in the font texture.
// NAME: Elemental::TextPrimitive::Save
// Elemental::TextPrimitive::vf02: serializer (base fields, then per-line glyph records; times and sizes are
// written scaled by the timestep / GetScaleOrDefault).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

extern float g_defaultTimestep;   // 0x00f2880c
extern float g_defaultScale;      // 0x00f28808

struct Glyph {
  int a, b, c, d;      // +0x00..+0x0c
  float f10, f14, f18; // +0x10..+0x18
};
struct Line {
  float f0;            // +0x00
  int f4;              // +0x04
  int f8;              // +0x08
  float fc;            // +0x0c
  unsigned short n10;  // +0x10
  short pad12;
  short* chars;        // +0x14
  unsigned int n18;    // +0x18
  Glyph* glyphs;       // +0x1c
};

namespace Elemental {
struct Primitive {
  void vf02(Stream* s, Info* info);                   // 0x565160
};
struct TextPrimitive : Primitive {
  char pad_0[0x10c];
  char f10c[8];        // +0x10c
  char pad_114[0xc];
  char f120[0x10];     // +0x120
  Line* lines;         // +0x130
  int count;           // +0x134
  float scale_138;     // +0x138
  float timestep_13c;  // +0x13c
  int f140;
  int f144;            // +0x144
  int f148;            // +0x148
  __declspec(noinline) float GetScaleOrDefault(int p) { if (p == 0) return scale_138; return g_defaultScale; } // 0x566470
  float Timestep(int i) { return i == 0 ? timestep_13c : g_defaultTimestep; }
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 005675f0
void TextPrimitive::vf02(Stream* s, Info* info)
{
  Primitive::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f148, 4);
    s->Serialize(&f144, 4);
    s->Serialize(f10c, 8);
    s->Serialize(f120, 0x10);
    int n = count;
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++) {
      Line* e = &lines[i];
      float v = e->f0 / Timestep(i);
      s->Serialize(&v, 4);
      s->Serialize(&e->f4, 4);
      s->Serialize(&e->f4, 4);
      s->Serialize(&e->f8, 4);
      v = e->fc / Timestep(i);
      s->Serialize(&v, 4);
      s->Serialize(&e->n10, 2);
      for (int j = 0; j < e->n10 + 1; j++)
        s->Serialize(&e->chars[j], 2);
      s->Serialize(&e->n18, 4);
      for (unsigned int k0 = 0; k0 < e->n18; k0++) {
        const unsigned int& k = k0;
        s->Serialize(&e->glyphs[k].a, 4);
        s->Serialize(&e->glyphs[k].b, 4);
        s->Serialize(&e->glyphs[k].c, 4);
        s->Serialize(&e->glyphs[k].d, 4);
        v = e->glyphs[k].f18 / GetScaleOrDefault(i);
        s->Serialize(&v, 4);
        v = e->glyphs[k].f10 / GetScaleOrDefault(i);
        s->Serialize(&v, 4);
        v = e->glyphs[k].f14 / GetScaleOrDefault(i);
        s->Serialize(&v, 4);
      }
    }
  }
}
}
