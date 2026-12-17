// STATUS: MATCH
struct Tbl8 { char* data; char** Get(char** out, unsigned i); };
// FUNCTION: 0081e480
char** Tbl8::Get(char** out, unsigned i) {
  *out = data + 8 * (7 * i);
  return out;
}
