// STATUS: MATCH
// DOES: [Containers] Destructor of a search table with texts as keys: frees its memory.
// NAME: hkStringMap_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_195b754;

struct PoolHeap {
  __declspec(noinline) void Pool_FreeBlock(int p, int size, int tag);
};

struct TlsArrayOwner {
  int f0;
  int f4;
  int count;
  __declspec(noinline) void Tls_AllocArray12();
};

// FUNCTION: 00bdb340
__declspec(noinline) void TlsArrayOwner::Tls_AllocArray12()
{
  int n = (count + 1) * 3;
  int p = f0;
  PoolHeap* h = (PoolHeap*)TlsGetValue(g_tls_195b754);
  h->Pool_FreeBlock(p, n * 4, 0x15);
}
