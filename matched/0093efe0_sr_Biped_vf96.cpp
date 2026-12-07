// STATUS: MATCH
namespace sr {
struct Biped {
  void vf96(int a, int b, unsigned char c, int d);
};
}

// FUNCTION: 0093efe0
void sr::Biped::vf96(int a, int b, unsigned char c, int d) {
  typedef void (__thiscall *F)(void*, int, int);
  if (c) ((F)(*(void***)this)[147])(this, b, d);
  else ((F)(*(void***)this)[147])(this, 0, d);
}
