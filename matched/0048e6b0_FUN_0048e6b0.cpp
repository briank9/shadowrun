// STATUS: MATCH
// NAME: ErrorList::SetHeading
// DOES: [Debug] Sets the heading of a list of error texts.
__declspec(dllimport) int __cdecl StrnCpyS(char* d, unsigned sz, const char* s, unsigned n);
struct H { char pad[0x14]; char buf[0x1fe]; unsigned short w; void Fn(const char* s); };
// FUNCTION: 0048e6b0
void H::Fn(const char* s) {
  StrnCpyS(buf, 0x100, s, 0x100);
  w = 0;
}
