// STATUS: MATCH
// DOES: [Files] Counts one more user of the object; passes the call on to its main part.
// IO::ClientUser::EISDInputUser::vf01: COM-style AddRef on the secondary interface (at +8): forward to the
// outer object's primary interface.
struct IA { virtual long __stdcall QueryInterface(); virtual unsigned long __stdcall AddRef(); };
struct IB {
  virtual long __stdcall QueryInterface();
  virtual unsigned long __stdcall AddRef();
};
struct Inner : IB {
  unsigned long __stdcall AddRef();
};

// FUNCTION: 004b5fd0
unsigned long __stdcall Inner::AddRef() { return ((IA*)((char*)this - 8))->AddRef(); }
