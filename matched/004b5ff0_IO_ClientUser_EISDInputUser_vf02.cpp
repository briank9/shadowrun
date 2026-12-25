// STATUS: MATCH
// DOES: [Files] Counts one user of the object down; passes the call on to its main part.
// IO::ClientUser::EISDInputUser::vf02: COM-style AddRef on the secondary interface (at +8): forward to the
// outer object's primary interface.
struct IA { virtual void nv00(); virtual long __stdcall QueryInterface(); virtual unsigned long __stdcall AddRef(); };
struct IB {
  virtual long __stdcall QueryInterface();
  virtual unsigned long __stdcall AddRef();
};
struct Inner : IB {
  unsigned long __stdcall AddRef();
};

// FUNCTION: 004b5ff0
unsigned long __stdcall Inner::AddRef() { return ((IA*)((char*)this - 8))->AddRef(); }
