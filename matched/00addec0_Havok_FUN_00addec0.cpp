// STATUS: MATCH
// DOES: [Physics] If the value at +0x04 of the object is not zero, gives the value at +0x00 (value at +0x04 times 128 bytes) back to the Havok memory of the thread.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_195b754;

struct PoolHeap {
  __declspec(noinline) void Pool_FreeBlock(int p, int size, int tag);
};

struct TlsArrayOwner {
  int f0;
  int count;
  __declspec(noinline) void Tls_Free();
};

// FUNCTION: 00addec0
__declspec(noinline) void TlsArrayOwner::Tls_Free()
{
  int n = count;
  if (n) {
    int p = f0;
    PoolHeap* h = (PoolHeap*)TlsGetValue(g_tls_195b754);
    h->Pool_FreeBlock(p, n << 7, 0x15);
  }
}
