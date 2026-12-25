// STATUS: MATCH
// NAME: Elemental::CameraState::CameraState
// DOES: [Rendering] Creates the state of a camera with its standard settings.
// placement-new D43(int) over Base43(int) base ctor; Init returns this
inline void* operator new(unsigned, void* p) { return p; }
struct Base43 { virtual ~Base43() throw(); char pad_4[0x3c]; Base43(int a) throw(); };
struct D43 : Base43 { int m40; int m44; char m48; D43(int a); D43* Init(int a); };
// FUNCTION: 00543000
D43::D43(int a) : Base43(a) { m44 = 3; m48 = 0; m40 = 0xf; }
D43* D43::Init(int a) { return new (this) D43(a); }
