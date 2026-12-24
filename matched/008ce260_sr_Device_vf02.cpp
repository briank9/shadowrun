// STATUS: MATCH
// DOES: [Objects] Saves a device with its two places.
// NAME: sr::Device::Save
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Serialize(void* p, int n);   // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

namespace sr {
struct Object {
  void vf02(Stream* s, Info* info);
};
struct Device : Object {
  char pad_0[0x350];
  char a350[0x30];
  char a380[0x30];
  char b3b0; char pad_3b1[3];
  char v3b4[0xc];
  char v3c0[0xc];
  char v3cc[0xc];
  char v3d8[0xc];
  int i3e4;
  char d3e8[8];
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 008ce260
void Device::vf02(Stream* s, Info* info)
{
  Object::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(a350, 0x30);
    s->Serialize(a380, 0x30);
    s->Serialize(&b3b0, 1);
    s->Serialize(v3b4, 0xc);
    s->Serialize(v3c0, 0xc);
    s->Serialize(v3cc, 0xc);
    s->Serialize(v3d8, 0xc);
    s->Serialize(&i3e4, 4);
    s->Serialize(d3e8, 8);
  }
}
}
