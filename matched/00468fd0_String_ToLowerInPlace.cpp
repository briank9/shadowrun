// STATUS: MATCH
// DOES: [Text] Changes a shared text to small letters; copies it first when others use it.
extern "C" __declspec(dllimport) unsigned int __cdecl _mbstrnlen(const unsigned char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl _mbslwr_s(unsigned char* s, unsigned int size);
void __stdcall Str_CowReserve(unsigned char* p);

struct MbsHolder {
  unsigned char* s;
  __declspec(noinline) void ToUpperMbcs();
};

// FUNCTION: 00468fd0
__declspec(noinline) void MbsHolder::ToUpperMbcs()
{
  if (1 < *(int*)(s - 4)) {
    Str_CowReserve(s);
  }
  unsigned char* p = s;
  unsigned int n = _mbstrnlen(s, 0x7fffffff);
  _mbslwr_s(p, n + 1);
}
