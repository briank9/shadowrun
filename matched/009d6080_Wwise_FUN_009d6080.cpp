// STATUS: MATCH
// DOES: [Audio] Constructor of a source for sound from a file: base part, all places zero, no stream yet.
// NAME: Wwise::SourceStream_ctor_009d6080
struct Base0 { virtual void b(); char pad[0x20]; Base0(int a) throw(); };
struct Der : Base0 {
  Der(int a);
  int f24; int f28; int f2c; int f30; int f34; int f38; char b3c; char b3d; int f40; int f44; int f48; int f4c; int f50;
  virtual void vf();
};
// FUNCTION: 009d6080
Der::Der(int a) : Base0(a) {
  f24 = 0; f28 = 0; f2c = 0; f30 = 0; f34 = 0; f38 = 0;
  b3c = 0; b3d = 0;
  f40 = 0; f44 = 0; f48 = 0; f4c = 0; f50 = 0;
}
