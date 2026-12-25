// STATUS: MATCH
// NAME: Netlib::VoiceDataPipe::~VoiceDataPipe
// DOES: [Network] Destroys the pipe for voice data: frees its two buffers.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct D { void* p4; int a, b; void* p10; virtual ~D(); };
D::~D() { IAlloc* al = g_alloc; al->Free(p10, Tag(0x69)); void* q = p4; al = g_alloc; al->Free(q, Tag(0x68)); }
// FUNCTION: 0066ae90 ??1D@@UAE@XZ
void anchor(D* d) { delete d; }
