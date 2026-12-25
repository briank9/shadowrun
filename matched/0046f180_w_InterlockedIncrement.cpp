// STATUS: MATCH
// DOES: [Core] Creates a copy of a record of six values and counts one more user of its shared text at offset 0x10.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct Rec_0046f180 {
  int a0;
  int a1;
  int a2;
  int a3;
  char* s;
  int last;
  Rec_0046f180& CopyFrom(const Rec_0046f180& o);
};
// FUNCTION: 0046f180
Rec_0046f180& Rec_0046f180::CopyFrom(const Rec_0046f180& o) {
  a0 = o.a0;
  a1 = o.a1;
  a2 = o.a2;
  a3 = o.a3;
  char* ps = o.s;
  s = ps;
  if (ps != 0)
    InterlockedIncrement((long volatile*)(ps - 4));
  last = o.last;
  return *this;
}
