// STATUS: MATCH
// DOES: [Particles] Saves the settings of an emitter that draws ribbons between two bones, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterRibbonBone::Save
struct Info { char pad_0[0xc]; int version; };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int size);
};
Stream* WriteStr(Stream* s, const char* str);
struct Base { void vf02(Stream* s, Info* info); };
struct Bone : Base {
  char pad_0[0x40];
  int f40[6];
  const char* f58;
  int pad_5c;
  const char* f60;
  void vf02(Stream* s, Info* info);
};
// FUNCTION: 006e09c0
void Bone::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Write(f40, 0x18);
    const char* b = f60;
    const char* a = f58;
    Stream* r = WriteStr(s, a);
    WriteStr(r, b);
  }
}