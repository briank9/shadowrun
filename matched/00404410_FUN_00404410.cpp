// STATUS: MATCH
// base + i*160 (thiscall: this->base + i*5*32)
struct Idx { int base; int At(int i) const; };
// FUNCTION: 00404410
int Idx::At(int i) const { return base + i * 160; }
