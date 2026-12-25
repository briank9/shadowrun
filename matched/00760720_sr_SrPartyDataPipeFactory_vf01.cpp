// STATUS: MATCH
// DOES: [Network] Creates a pipe for voice data; returns null when there is no memory.
struct D { char pad[0x150]; D(); __declspec(dllimport) static void* operator new(unsigned int); __declspec(dllimport) static void operator delete(void*); };
// FUNCTION: 00760720
D* Create() { return new D; }
