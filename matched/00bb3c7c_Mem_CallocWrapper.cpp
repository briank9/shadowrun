// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Compression] Gets cleared memory for zlib from the memory functions of the menus.
// NAME: zcalloc
// zlib 1.1.4 zutil.c zcalloc, changed to use the game's allocator (a __stdcall malloc) + memset
typedef void* voidpf;
extern "C" void* __cdecl memset(void*, int, unsigned int);
void* GameMalloc(unsigned int size);

// FUNCTION: 00bb3c7c
voidpf zcalloc(voidpf opaque, unsigned items, unsigned size)
{
  unsigned n = items * size;
  void* p = GameMalloc(n);
  if (p != 0)
    memset(p, 0, n);
  return p;
}
