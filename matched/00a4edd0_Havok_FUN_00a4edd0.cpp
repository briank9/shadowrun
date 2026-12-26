// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Text] Destroys a text object: gives up its memory, which the last owner frees.
// NAME: hkString_dtor_00a4edd0
// Ref-counted buffer release: drop the count of the header behind this->data; at zero, free through the global allocator (tag 0x14).
extern "C" __declspec(dllimport) void* __stdcall Alloc_Get_198b184(void* g);
extern void* g_alloc_src_195b754;
struct Allocator { void Free(void* p, int size, int tag); };
struct RBuf {
  char* data;
  void Release();
};
// FUNCTION: 00a4edd0
void RBuf::Release() {
  int* h = (int*)(data - 0xc);
  if (--h[2] < 0) {
    int sz = h[1] + 0xd;
    Allocator* a = (Allocator*)Alloc_Get_198b184(g_alloc_src_195b754);
    a->Free(h, sz, 0x14);
  }
}
