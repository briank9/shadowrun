// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [Core] Creates a copy of a record of a value, a shared text and a flag and counts one more user of the text.
// Copy-from of a small string record: two dwords, the string reference is retained with InterlockedIncrement on its header, then the flag byte.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct Str2 {
  int a0;
  char* s;
  unsigned char flag;
  Str2& CopyFrom(const Str2& o);
};
// FUNCTION: 0048c270
Str2& Str2::CopyFrom(const Str2& o) {
  a0 = o.a0;
  char* ps = o.s;
  s = ps;
  if (ps != 0)
    InterlockedIncrement((long volatile*)(ps - 4));
  flag = o.flag;
  return *this;
}
