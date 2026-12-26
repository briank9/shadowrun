// STATUS: MATCH
// DOES: [Audio] Saves the rules for all kinds of spoken lines.
// NAME: sr::DialogueControl::Save
struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
  virtual void Write(const void* src, unsigned n);     // slot 7 (+0x1c)
};

struct Obj46e150 {
  void Save(Stream* s, Rec* r);                        // 0x46e150
};

struct U32 { int v; };
struct PairArray { int d[2]; };
void Stream_WriteU32(Stream* s, U32* p);               // 0x4eaa50
void Stream_WritePairArray(Stream* s, PairArray* p);   // 0x4e7530

template<class T> struct Vec {
  char al; char pad[3];
  T* first; T* last; T* end;
  int size() const { return first == 0 ? 0 : (int)(last - first); }
  T& operator[](int i) { return first[i]; }
};

struct ControlBase {
  void Save(Stream* s, Rec* r);                        // 0x46df80
};

namespace sr {
struct DialogueControl : ControlBase {
  char pad_0[0xc];
  Vec<Obj46e150*> items;                                     // +0x0c
  PairArray pairs;                                     // +0x1c
  U32 f[28];                                           // +0x24 .. +0x90
  void vf02(Stream* s, Rec* r);
};
}

// FUNCTION: 008ad960
void sr::DialogueControl::vf02(Stream* s, Rec* r) {
  ControlBase::Save(s, r);
  if (r->count <= 0) {
    Stream_WritePairArray(s, &pairs);
#define W4(a) Stream_WriteU32(s, &f[a]); Stream_WriteU32(s, &f[a+1]); Stream_WriteU32(s, &f[a+2]); Stream_WriteU32(s, &f[a+3]);
    W4(0) W4(4) W4(8) W4(12) W4(16) W4(20) W4(24)
    int n = items.size();
    s->Write(&n, 4);
    for (int i = 0; i < n; i++) items[i]->Save(s, r);
  }
}
