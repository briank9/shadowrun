// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a stream object with its two locks.
// NAME: Wwise::StdStreamDeferred_dtor
// FUNCTION: 009de2d0
// COMPILER: 1310
struct CS { char c[0x18]; }; extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CS*);
void AkFreeSize(void* p, unsigned int sz);
struct Lock { CS m_cs; ~Lock() { DeleteCriticalSection(&m_cs); } };
struct Base1 { virtual void v0(); int pad4; };
struct Base2 { virtual ~Base2() {} char pad[0x38]; Lock m_lock1; char pad2[0x3c]; };
struct I3 { virtual ~I3() {} }; struct __declspec(novtable) Base3 : public I3 { Lock m_lock2; virtual ~Base3() {} };
struct Derived : public Base1, public Base2, public Base3 { char rest[0x14]; virtual ~Derived(); void operator delete(void* p) { AkFreeSize(p, 0xc8); } };
Derived::~Derived() {}
