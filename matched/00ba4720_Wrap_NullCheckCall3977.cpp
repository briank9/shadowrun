// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Stream {
  int FinishIfReady();
};

// FUNCTION: 00ba4720
int __stdcall Wrap_NullCheckCall3977(Stream* s) {
  int r;
  if (s == 0) {
    r = 0x80070057;
  } else {
    r = s->FinishIfReady();
  }
  return r;
}
