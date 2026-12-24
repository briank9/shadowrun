// STATUS: MATCH
// DOES: [Game logic] Saves the settings of the mission script condition about the distance of objects.
// NAME: gaia::Condition_IsNear::Save
namespace gaia {
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(void *src, int size);
};
struct Version { char pad[0xc]; int value; };
struct WString { wchar_t *data; };
void WriteString(Stream *, WString *);
struct Condition {
  char pad[0x68];
  void vf02(Stream *, Version *);
};
struct Condition_IsNear : Condition {
  bool triggerNear, flag69, flag6a;
  WString name;
  char pad70[0xb8 - 0x70];
  float radius;
  void vf02(Stream *s, Version *v);
};

// FUNCTION: 005ad7c0
void Condition_IsNear::vf02(Stream *s, Version *v) {
  Condition::vf02(s, v);
  if (v->value <= 0) {
    s->Write(&radius, 4);
    s->Write(&triggerNear, 1);
    s->Write(&flag69, 1);
    s->Write(&flag6a, 1);
    WriteString(s, &name);
  }
}
}
