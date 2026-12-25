// STATUS: MATCH
// DOES: [Rendering] Lets go of all waiting requests and deletes the object at offset 0x44; virtual function 17 of Elemental::Texture.
// FUNCTION: 00545830
struct Res {
  virtual void s0(int x);
};
struct Sub {
  int pad_0[6];
  void Drain();
};
struct Texture {
  char pad_0[0x2c];
  Sub sub;
  Res* f44;
  void vf11();
};
void Texture::vf11()
{
  sub.Drain();
  Res* r = f44;
  if (r != 0) {
    r->s0(1);
    f44 = 0;
  }
}
