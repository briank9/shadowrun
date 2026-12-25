// STATUS: MATCH
// DOES: [HUD] Order of two entries of a list: kind 1 first, kind 0 last and the others by falling value.
// FUNCTION: 009075d0
struct Val { int tag; char pad[4]; double d; };
int __cdecl FUN_009075d0(Val** pa, Val** pb) {
    Val* a = *pa;
    Val* b = *pb;
    if (a->tag == 1) return -1;
    if (b->tag == 1) return 1;
    if (a->tag == 0) return 1;
    if (b->tag == 0) return -1;
    double dd = b->d - a->d;
    if (0.0 > dd) return -1;
    if (dd > 0.0) return 1;
    return 0;
}
