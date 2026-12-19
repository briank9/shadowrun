// STATUS: 60.6%
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Base { virtual ~Base() {} };
struct Derived : Base { int f_4; void* f_8; void* f_c; char cs[24]; virtual ~Derived(); };
// FUNCTION: 0099a1f0
Derived::~Derived() { f_c = f_8; DeleteCriticalSection(cs); }
