// STATUS: 15.6% vtable store + base dtor call + global clear; original has no frame/EH, ours keeps this in esi (see 0040b380)
// Destructor: vtable store, base dtor call, then clears a global (DAT_011e4614).
extern int DAT_011e4614;
struct Base { virtual ~Base() throw(); };
struct Derived2 : Base { virtual ~Derived2() throw(); };

// FUNCTION: 0040cd90 ??1Derived2@@UAE@XZ
Derived2::~Derived2() throw() {
  Base::~Base();
  DAT_011e4614 = 0;
}
