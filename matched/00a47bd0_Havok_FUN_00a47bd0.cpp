// STATUS: 97.1% (out-ptr reload into edx instead of eax on the fail path; eax is the loop counter)
struct Lst_00a47bd0 { int pad_0; short* data; int count; };
struct Pool_00a47bd0 { char pad_0[0x10]; int limit; };
// FUNCTION: 00a47bd0
void Chk_00a47bd0(unsigned char* out, Pool_00a47bd0* p, Lst_00a47bd0* l) {
  int i = 0;
  if (l->count > 0) {
    short* d = l->data;
    do {
      short s = *d;
      if (s < 0 || s >= p->limit) { *out = 0; return; }
      i++; d++;
    } while (i < l->count);
  }
  *out = 1;
}
