// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 56-byte entries, whose pointer is the first value of the object through the address in the first argument.
struct Tbl8 { char* data; char** Get(char** out, unsigned i); };
// FUNCTION: 0081e480
char** Tbl8::Get(char** out, unsigned i) {
  *out = data + 8 * (7 * i);
  return out;
}
