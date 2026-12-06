// STATUS: MATCH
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
