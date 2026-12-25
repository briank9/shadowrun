// STATUS: MATCH
// DOES: [AI] Creates a copy of a cell key with its lowest four mark bits.
struct Rec2 {
  volatile unsigned value;
  unsigned flags;
  Rec2* CopyBits(const Rec2* s);
};
// FUNCTION: 005ea350
Rec2* Rec2::CopyBits(const Rec2* s) {
  flags &= ~15u;
  value = s->value;
  flags ^= ((*(const volatile unsigned*)&s->flags) ^ flags) & 1;
  flags ^= (s->flags ^ flags) & 2;
  flags ^= (s->flags ^ flags) & 4;
  flags ^= (s->flags ^ flags) & 8;
  return this;
}
