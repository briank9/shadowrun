// STATUS: MATCH
// DOES: [Lights] Saves the baked lighting data of a level: light map pages, places of the map pieces and light probes.
// NAME: sr::LightingEnv::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Reserve(int bytes);
  virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int size);
};
struct Ctx { int pad[3]; int version; };
struct WS { char* s; };
struct V16 { float v[4]; };
struct A50 { void* p; int n; };
struct A58 { void* p; int n; };
struct A60 { void* p; int n; };
struct A68 { void* p; int n; };
void Archive_WriteWString(Stream* s, const WS* w);     // 0x4904b0
void Stream_WriteVector16(Stream* s, const V16* v);    // 0x50fe00
void Vec_CopyRecords0x48(Stream* s, const A50* a);     // 0x7a4710
void Archive_ReadVec3Array(Stream* s, const A58* a);   // 0x7a45e0
void Matrix_FillVirtual4x27(Stream* s, const A60* a);  // 0x7a4780
void Archive_WriteEntryArray(Stream* s, const A68* a); // 0x7a4820

namespace sr {
struct Rec { int a[2]; int b[2]; WS* names; int pad[3]; float c[4]; V16 d; };
struct Item { int a[2]; int pad[2]; float b[4]; };
struct LightingBase {
  virtual void v0(); virtual void v1();
  virtual void vf02(Stream* s, Ctx* c);   // 0x46df80
  int f4; int f8;
};
struct Sub50 { A50 a; A58 b; A60 c; A68 d; };
inline void WriteSub(Stream* s, const Sub50& t) {
  Vec_CopyRecords0x48(s, &t.a);
  Archive_ReadVec3Array(s, &t.b);
  Matrix_FillVirtual4x27(s, &t.c);
  Archive_WriteEntryArray(s, &t.d);
}
struct LightingEnv : LightingBase {
  Rec* records; int nrecords;   // +0xc
  int pad_14[2];
  Item* items; int nitems;      // +0x1c
  int pad_24[2];
  float v2c[3];
  float v38[3];
  float v44[3];
  Sub50 s50;                    // +0x50
  int f70[2];                   // +0x70
  virtual void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 007a4d90
void LightingEnv::vf02(Stream* s, Ctx* c) {
  LightingBase::vf02(s, c);
  if (c->version > 0) return;
  s->Write(f70, 8);
  int n = nrecords;
  s->Write(&n, 4);
  int i;
  for (i = 0; i < n; i++) {
    s->Write(records[i].a, 8);
    s->Write(records[i].b, 8);
    for (int j = 0; j < 4; j++) Archive_WriteWString(s, &records[i].names[j]);
    s->Write(records[i].c, 16);
    Stream_WriteVector16(s, &records[i].d);
  }
  n = nitems;
  s->Write(&n, 4);
  for (i = 0; i < n; i++) {
    s->Write(items[i].a, 8);
    s->Write(items[i].b, 16);
  }
  s->Write(v2c, 12);
  s->Write(v38, 12);
  WriteSub(s, s50);
  s->Write(v44, 12);
}
}
