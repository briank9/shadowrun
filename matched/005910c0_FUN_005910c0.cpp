// STATUS: MATCH
// DOES: [Core] Sets or clears the bit that a bit iterator stands on.
// vector<bool>-style bit reference: _Vb_reference::operator=(bool) shape (inline _Getptr/_Mask helpers, returns *this)
struct BitRef {
    unsigned* p; int shift;
    unsigned* G() const { return p; }
    unsigned M() const { return (unsigned)(1 << shift); }
    BitRef& Set(bool on);
};
// FUNCTION: 005910c0
BitRef& BitRef::Set(bool on) { if (on) *G() |= M(); else *G() &= ~M(); return *this; }
