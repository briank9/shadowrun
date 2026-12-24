// STATUS: MATCH twin of 00482e30
// DOES: [Loading] Frees a list of package names and, when asked to, the object itself.
// NAME: PackageBlockList_DeletingDestructor
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Entry { int fields[4]; };
struct Allocator {};
struct NonScalarTag { NonScalarTag() {} };
void DestroyRange(Entry* first, Entry* last, Allocator& alloc, NonScalarTag);

struct Holder {
  Allocator alloc;
  Entry* first;
  Entry* last;
  Entry* limit;
  Holder* Class_ReleaseAndDelete(unsigned flags);
};

// FUNCTION: 004844c0
Holder* Holder::Class_ReleaseAndDelete(unsigned flags) {
  if (first) {
    DestroyRange(first, last, alloc, NonScalarTag());
    Mem_FreeOrRelease(first, g_heap);
  }
  first = 0;
  last = 0;
  limit = 0;
  if (flags & 1)
    Mem_FreeOrRelease(this, g_heap);
  return this;
}
