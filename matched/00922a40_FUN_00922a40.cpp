// STATUS: MATCH
struct Tbl8 { char* data; char** Get(char** out, unsigned i); };
// FUNCTION: 00922a40
char** Tbl8::Get(char** out, unsigned i) {
  *out = data + 8 * (7 * i);
  return out;
}
