// STATUS: MATCH
// NAME: CStatsList::DeletingDestructor
// DOES: [Menus] Destroys an object of the class CStatsList and frees its memory if asked to: destroys the object with its destructor and frees the memory.
struct CStatsList {
  void ctor_dtor();
  CStatsList* ScalarDtor(unsigned char flags);
};
void __stdcall Mem_FreeOrRelease(CStatsList* p, int tag);
extern int g_statsTag;
// FUNCTION: 0040de60
CStatsList* CStatsList::ScalarDtor(unsigned char flags) {
  ctor_dtor();
  if (flags & 1) Mem_FreeOrRelease(this, g_statsTag);
  return this;
}
