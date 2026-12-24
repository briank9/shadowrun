// STATUS: MATCH
// DOES: [Animation] Saves channel data to a stream.
// NAME: FasaAnim::ChannelData::Save
// FasaAnim::ChannelData::vf02 (Save): base save, then (current version only) the header fields and the
// data block's sub-arrays written element by element.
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

struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct Header { int d[16]; };
Stream& Archive_SerializeHeader(Stream& ar, Header& h);

struct ResBase {
  virtual void vf00();
  virtual void vf01(Stream* s, int key, Rec* r);
  virtual void vf02(Stream* s, Rec* r);
  void SaveBase(Stream* s, Rec* r);                    // 0x46df80
  int pad_4[2];
};

namespace FasaAnim {
struct ChannelData : ResBase {
  int f0c, f10, f14, f18, f1c;                         // +0x0c..+0x1c
  int f20;                                             // +0x20
  char* data;                                          // +0x24
  int size;                                            // +0x28
  int f2c, f30, f34, f38, f3c;                         // +0x2c..+0x3c
  virtual void vf02(Stream* s, Rec* r);
};

// FUNCTION: 004718f0
void ChannelData::vf02(Stream* s, Rec* r) {
  SaveBase(s, r);
  if (r->count > 0) return;
  s->Write(&size, 4);
  s->Write(&f0c, 4);
  s->Write(&f10, 4);
  s->Write(&f14, 4);
  s->Write(&f18, 4);
  s->Write(&f1c, 4);
  s->Write(&f2c, 4);
  s->Write(&f30, 4);
  s->Write(&f34, 4);
  s->Write(&f38, 4);
  s->Write(&f3c, 4);
  {
  struct V { int d[4]; };
  V* p = (V*)(data + f2c);
  for (int i = 0; i < f0c; i++) s->Write(&p[i], 0x10);
  }{
  struct V { int d[4]; };
  V* p = (V*)(data + f30);
  for (int i = 0; i < f10; i++) s->Write(&p[i], 0x10);
  }{
  struct V { int d[4]; };
  V* p = (V*)(data + f34);
  for (int i = 0; i < f14; i++) s->Write(&p[i], 0x10);
  }{
  int* p = (int*)(data + f38);
  for (int i = 0; i < f18; i++) s->Write(&p[i], 4);
  }
  Header* h = (Header*)(data + f3c);
  for (int i = 0; i < f1c; i++) Archive_SerializeHeader(*s, h[i]);
}
}
