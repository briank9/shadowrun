// STATUS: MATCH
// DOES: [Lights] Saves the settings of the mission script action for lights.
// NAME: sr::Action_Light::Save
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(void *src, int size);
};
struct Version { char pad[0xc]; int value; };
struct WString { wchar_t *data; };
void Archive_WriteWString(Stream *, WString *);
namespace gaia {
struct Action {
  char pad[0x58];
  void vf02(Stream *, Version *);
};
}
namespace sr {
struct Action_Light : gaia::Action {
  WString name;
  int field5c;
  float vec[4];
  int field70;
  __int64 field78;
  int field80;
  void vf02(Stream *s, Version *v);
};

// FUNCTION: 0082f170
void Action_Light::vf02(Stream *s, Version *v) {
  gaia::Action::vf02(s, v);
  if (v->value <= 0) {
    s->Write(&field70, 4);
    Archive_WriteWString(s, &name);
    s->Write(vec, 16);
    s->Write(&field78, 8);
    s->Write(&field80, 4);
  }
}
}
