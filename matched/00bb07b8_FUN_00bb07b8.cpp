// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Compression] Tells whether an unpacking stands right behind a flush mark (zlib).
// NAME: inflateSyncPoint

int __stdcall G_bb3b40(void* q);
struct Mid_bb07b8 { char pad[0x14]; void* f14; };
struct Obj_bb07b8 { char pad[0x1c]; Mid_bb07b8* f1c; };
// FUNCTION: 00bb07b8
int __stdcall FUN_00bb07b8(Obj_bb07b8* a) {
  if (a != 0) {
    Mid_bb07b8* m = a->f1c;
    if (m != 0) {
      void* q = m->f14;
      if (q != 0) return G_bb3b40(q);
    }
  }
  return -2;
}
