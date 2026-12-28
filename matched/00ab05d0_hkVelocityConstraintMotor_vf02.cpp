// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Makes a copy of a motor that holds a speed.
// NAME: hkVelocityConstraintMotor_clone
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Mem { void* allocateChunk(int n, int cls); };
static inline Mem* Cur() { return (Mem*)TlsGetValue(g_tls); }
struct RO { virtual ~RO(); unsigned short m_size; short m_ref; RO() : m_ref(1) {} RO(const RO&) : m_ref(1) {} };
inline void* operator new(unsigned, void* p) throw() { return p; }
struct M1 : RO { signed char m_type; virtual M1* clone() const; M1() {}
  static __forceinline void* operator new(unsigned n) { RO* p = (RO*)Cur()->allocateChunk(n, 0x2a); p->m_size = (unsigned short)n; return p; } static void operator delete(void*); };
struct M2 : M1 { float a, b; virtual M1* clone() const; };
struct M3 : M2 { float c, d; bool e; virtual M1* clone() const; };

// FUNCTION: 00ab05d0
M1* M3::clone() const { return new M3(*this); }
