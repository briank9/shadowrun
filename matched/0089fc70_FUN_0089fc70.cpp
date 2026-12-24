// STATUS: MATCH
// DOES: [Bots] Creates an entry of the weapon wishes of a bot (32 bytes) as a copy of another.
// NAME: LoadOutEntry32_CopyConstruct
// Copies the 0x20-byte record fields (the word at +0xc is not copied) when the destination is non-null.
struct Rec20 {
  float f0;
  int i4;
  int i8;
  int pad_c;
  int i10;
  int i14;
  float f18;
  int i1c;
};

// FUNCTION: 0089fc70
void __stdcall Rec20_CopyFields(Rec20* d, const Rec20* s) {
  if (d) {
    d->f0 = s->f0;
    d->i4 = s->i4;
    d->i8 = s->i8;
    d->i10 = s->i10;
    d->i14 = s->i14;
    d->f18 = s->f18;
    d->i1c = s->i1c;
  }
}
