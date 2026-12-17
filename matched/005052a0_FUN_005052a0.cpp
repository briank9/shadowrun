// STATUS: MATCH
struct Rec48 { __int64 v[6]; };
// FUNCTION: 005052a0
void __stdcall CopyRec48(Rec48* d, const Rec48* s) {
  if (d) *d = *s;
}
