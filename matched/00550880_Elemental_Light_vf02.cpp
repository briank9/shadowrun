// STATUS: MATCH
// DOES: [Files] Saves a light: colour, distances, cone, flickering and pictures.
// NAME: Elemental::Light::Save
// Elemental::Light::vf02: base serialize, then (current data version) stream every light field.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);   // 0x1c
};
struct Info {
  char pad_0[0xc];
  int version;   // +0x0c
};
void Ser_Handle(Stream* s, void* p);   // 0x4904b0
void Ser_A(Stream* s, void* p);        // 0x548870
void Ser_B(Stream* s, void* p);        // 0x54e220
void Ser_C(Stream* s, void* p);        // 0x54e2e0

namespace Elemental {
struct Base {
  void vf02(Stream* s, Info* info);   // 0x565b80
};
struct Light : Base {
  char pad_0[0x1f4];
  int* items;    // 0x1f4
  int count;     // 0x1f8
  void* At(int off) { return (char*)this + off; }
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00550880
void Light::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version > 0) return;
  s->Serialize(At(0x150), 4);
  s->Serialize(At(0x170), 16);
  s->Serialize(At(0x190), 16);
  s->Serialize(At(0x1b0), 4);
  s->Serialize(At(0x1b4), 4);
  s->Serialize(At(0x1c8), 4);
  s->Serialize(At(0x538), 8);
  Ser_Handle(s, At(0x4c0));
  s->Serialize(At(0x260), 4);
  s->Serialize(At(0x530), 4);
  Ser_A(s, At(0x528));
  Ser_B(s, At(0x204));
  s->Serialize(At(0x1a0), 16);
  s->Serialize(At(0x1b8), 4);
  s->Serialize(At(0x1bc), 4);
  s->Serialize(At(0x540), 8);
  s->Serialize(At(0x4cc), 4);
  s->Serialize(At(0x4d0), 4);
  s->Serialize(At(0x548), 8);
  s->Serialize(At(0x4e0), 16);
  s->Serialize(At(0x4f0), 16);
  s->Serialize(At(0x500), 16);
  s->Serialize(At(0x550), 8);
  s->Serialize(At(0x520), 8);
  Ser_C(s, At(0x1fc));
  s->Serialize(At(0x1d4), 4);
  s->Serialize(At(0x1d8), 4);
  s->Serialize(At(0x1dc), 4);
  s->Serialize(At(0x1e0), 4);
  s->Serialize(At(0x562), 1);
  s->Serialize(At(0x1e4), 4);
  s->Serialize(At(0x1e8), 4);
  s->Serialize(At(0x1cc), 4);
  s->Serialize(At(0x1d0), 4);
  s->Serialize(At(0x1ec), 4);
  int n = count;
  s->Serialize(&n, 4);
  for (int i = 0; i < n; i++) Ser_Handle(s, &items[i]);
  Ser_Handle(s, At(0x4c4));
  Ser_Handle(s, At(0x4c8));
  s->Serialize(At(0x510), 16);
  s->Serialize(At(0x1f0), 4);
}
}
