// STATUS: MATCH
// DOES: [Rendering] Creates an empty texture object.
// NAME: Elemental::BaseTexture::BaseTexture
struct CharBase {
  void InitDefaults(int a);
};
struct Character : CharBase {
  char pad_0[0x40];
  int f40;
  int f44;
  int f48_pad;
  int f4c_pad;
  int f50;
  int f54;
  short s58_pad;
  short s5a_pad;
  short s5c;
  short s5e;
  short s60;
  short s62;
  short s64;
  short s66;
  Character* Reset(int a);
};

// FUNCTION: 00545910
Character* Character::Reset(int a) {
  InitDefaults(a);
  f50 = 0;
  f54 = 0;
  f44 = 0;
  f40 = 0;
  s66 = 0;
  s5c = 0;
  s5e = 0;
  s60 = 0;
  s62 = 0;
  s64 = 0;
  return this;
}
