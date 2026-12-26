// STATUS: MATCH
// FUNCTION: 00a4f3c0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Core] Destroys a buffered writer: writes the rest out, gives the writer behind it back and frees its own buffer.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long); extern unsigned long g_tls;
struct Mem { virtual void v0(); virtual void freeChunk(void* p); static __forceinline Mem& get() { return *(Mem*)TlsGetValue(g_tls); } };
struct Ref { virtual ~Ref(); unsigned short m_mem; short m_ref; __forceinline void removeReference() { if (m_mem != 0) { --m_ref; if (m_ref == 0) delete this; } } };
struct Writer : Ref { virtual void v1(); virtual void v2(); virtual void v3(); virtual void flush(); };
struct Base { virtual ~Base() {} int m4; };
__forceinline void Dealloc(void* p) { Mem::get().freeChunk(p); }
template <class T> __forceinline void DeallocT(T* p) { Mem& m = Mem::get(); m.freeChunk(p); }
struct Buf : Base { Writer* m_w; char* m_buf; int m10, m14; bool m_own; void flushBuffer(); virtual ~Buf(); };
Buf::~Buf() { flushBuffer(); if (m_w) m_w->flush(); if (m_w) m_w->removeReference(); if (m_own) Dealloc(m_buf); }
