// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Drops one owner of a file stream; the last one closes the file and frees the stream.
// NAME: XuiFileStream_Release
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
void __stdcall SafeFree_Object(void* p);

struct Resource {
  virtual void __stdcall v00();
  virtual void __stdcall Release();
};
extern void* g_baseVtable[];
struct Holder {
  void** vptr;
  void* buffer;
  void* handle;
  int fields[3];
  volatile long refs;
  Resource* resource;
};

// FUNCTION: 00ba1385
long __stdcall Refcount_ReleaseAndDestroy(Holder* obj) {
  long count = InterlockedDecrement(&obj->refs);
  if (!count) {
    if (obj->handle && obj->handle != (void*)-1)
      CloseHandle(obj->handle);
    obj->handle = 0;
    if (obj->resource) obj->resource->Release();
    obj->resource = 0;
    if (obj->buffer) SafeFree_Object(obj->buffer);
    obj->buffer = 0;
    obj->vptr = g_baseVtable;
    SafeFree_Object(obj);
    return 0;
  }
  return count;
}
