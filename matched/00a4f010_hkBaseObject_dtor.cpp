// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Destroys a reader for a memory block and frees the block when it is its own.
// NAME: hkMemoryStreamReader_dtor
// FUNCTION: 00a4f010
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct TM { void free(void* p); static TM& get() { return *(TM*)TlsGetValue(g_tls); } };
struct Base { virtual ~Base() {} int m4; };
struct Rd : Base { char* m8; int mc, m10, m14, m18; virtual ~Rd(); };
Rd::~Rd() { if (m18 == 0 || m18 == 1) { TM* t; { unsigned long q = g_tls; void* p = m8; t = (TM*)TlsGetValue(q); t->free(p); } } }
