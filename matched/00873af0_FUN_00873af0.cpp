// STATUS: MATCH - real constructor: the vtable store stays in front of the inlined member constructor
// NAME: sr::Smartlink::Create
// DOES: [Tech] Creates the smartlink item (0x80 bytes) in the given memory pool.
// FUNCTION: 00873af0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void* __cdecl operator new(unsigned sz, int tag) throw();       // 0x46dc70
extern int g_arg6;                                              // 0x1959ce0
struct Tech { char pad_4[0x44]; Tech(int g); virtual void vf00(); };   // ctor 0x880f50
struct SmartlinkRange { int a, b; unsigned char valid; SmartlinkRange() : a(0), b(0), valid(0) {} };
struct SmartlinkTarget { int n; SmartlinkRange range; SmartlinkTarget() : n(0) {} };
struct Smartlink : Tech {
  SmartlinkTarget c48;
  SmartlinkRange c58;
  int f64, f68; unsigned char f6c; int f70, f74; float f78, f7c;
  Smartlink() : Tech(g_arg6) { f64 = 0; f68 = 0; f70 = 0; f74 = 0; f6c = 0; f78 = 0.0f; f7c = 0.0f; }
  virtual void vf00();
};
Smartlink* CreateSmartlink(int tag) { return new (tag) Smartlink; }
