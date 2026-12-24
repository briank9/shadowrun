// STATUS: MATCH
// DOES: [Particles] Destroys a function made of up to four curves.
// NAME: PixelStorm::Function::~Function
namespace PixelStorm {
struct Base {
  virtual ~Base();
  int field;
};
struct Part {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void Release();
};
struct Function : Base {
  int count;
  Part* parts[4];
  virtual ~Function();
};

// FUNCTION: 006b1530 ??1Function@PixelStorm@@UAE@XZ
Function::~Function() {
  if (count) {
    for (unsigned i = 0; i < 4; ++i) {
      Part* p = parts[i];
      if (!p) break;
      p->Release();
    }
  }
}
}
