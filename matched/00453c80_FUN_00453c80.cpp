// STATUS: MATCH
// NAME: ServerList_PingGreater
// DOES: [Menus] Order of the server list by ping, longest first; servers that answer always come before those that do not.
struct R_00453c80 { char pad_0[0x13c]; unsigned v13c; char pad_140[4]; unsigned char f144; };
// FUNCTION: 00453c80
int Cmp_00453c80(R_00453c80* p, R_00453c80* q) {
  unsigned char a = (p->f144 >> 6) & 1;
  unsigned char b = (q->f144 >> 6) & 1;
  if (a == b) {
    if (p->v13c > q->v13c) goto one;
  }
  if (a != 0 && b == 0) goto one;
  return 0;
one:
  return 1;
}
