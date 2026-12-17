// STATUS: 20.7% partial; see log
struct Obj85da90 {
  char pad_0[0x18];
  int f18;
  unsigned char b1c;
  char pad_1d[0x5c - 0x1d];
  int f5c;
  char pad_60[0x6c - 0x60];
  unsigned char b6c;
  unsigned char b6d;
  void Init();
};

// FUNCTION: 0085da90
void Obj85da90::Init() {
  Obj85da90* self = this;
  self->f5c = 0x80000000;
  unsigned char z = 0;
  self->b1c = z;
  self->f18 = 0xf1c910;
  self->b6c = 2;
  self->b6d = z;
}
