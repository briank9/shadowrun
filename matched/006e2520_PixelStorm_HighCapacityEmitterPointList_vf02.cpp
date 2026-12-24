// STATUS: MATCH
// DOES: [Particles] Saves the settings of an emitter that uses a list of points, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterPointList::Save
// Base serialize, then (old data version) 18 dwords, count+f4c, and count 12-byte points.
// The middle point field goes through its own accessor B(i) (Get(i)->b gave add/add instead of lea).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream* Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Pt { int a, b, c; };

struct Base {
  void vf02(Stream* s, Info* info);
};
struct HighCapacityEmitterPointList : Base {
  char pad_0[0x40];
  int f40, f44, f48;   // +0x40
  int f4c;             // +0x4c
  int count;           // +0x50
  Pt* pts;             // +0x54
  int f58, f5c, f60;   // +0x58
  int pad_64[3];
  Pt* Get(int i) { return &pts[i]; }
  int* B(int i) { return &pts[i].b; }
  int f70, f74, f78, f7c, f80, f84, f88, f8c, f90, f94, f98, f9c;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 006e2520
void HighCapacityEmitterPointList::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
  s->Serialize(&f58, 4)->Serialize(&f5c, 4)->Serialize(&f60, 4)
   ->Serialize(&f40, 4)->Serialize(&f44, 4)->Serialize(&f48, 4)
   ->Serialize(&f70, 4)->Serialize(&f74, 4)->Serialize(&f78, 4)->Serialize(&f7c, 4)
   ->Serialize(&f80, 4)->Serialize(&f84, 4)->Serialize(&f88, 4)->Serialize(&f8c, 4)
   ->Serialize(&f90, 4)->Serialize(&f94, 4)->Serialize(&f98, 4)->Serialize(&f9c, 4);
  s->Serialize(&count, 4)->Serialize(&f4c, 4);
  for (int i = 0; i < count; i++) {
    s->Serialize(&Get(i)->a, 4)->Serialize(B(i), 4)->Serialize(&Get(i)->c, 4);
  }
  }
}
