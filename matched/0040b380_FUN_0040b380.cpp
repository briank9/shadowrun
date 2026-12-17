// STATUS: 15.6% vtable store + base dtor call + global clear; original has no frame/EH, ours keeps this in esi
// Destructor: vtable store, base dtor call, then clears a global counter (no EH frame: dtors are throw()).
extern int DAT_011e3380;
struct Base { virtual ~Base() throw(); };
struct Derived : Base { virtual ~Derived() throw(); };

// FUNCTION: 0040b380 ??1Derived@@UAE@XZ
Derived::~Derived() throw() {
  Base::~Base();
  DAT_011e3380 = 0;
}
