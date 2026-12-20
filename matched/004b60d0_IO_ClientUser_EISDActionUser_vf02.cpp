// STATUS: 94.7% (from twin 004b60b0)
// IO::ClientUser::EISDInputUser::vf02: COM-style AddRef on the secondary interface (at +4): forward to the
// outer object's primary interface.
struct IA { virtual long __stdcall QueryInterface(); virtual unsigned long __stdcall AddRef(); };
struct IB {
  virtual long __stdcall QueryInterface();
  virtual unsigned long __stdcall AddRef();
};
struct Inner : IB {
  unsigned long __stdcall AddRef();
};

// FUNCTION: 004b60d0
unsigned long __stdcall Inner::AddRef() { return ((IA*)((char*)this - 4))->AddRef(); }
