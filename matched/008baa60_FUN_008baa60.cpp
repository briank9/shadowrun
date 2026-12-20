// STATUS: MATCH
// FLAGS: /O2 /Gy
struct E { double d; int i; };
// FUNCTION: 008baa60
E* __cdecl MoveBack(E* first, E* last, E* dst) {
    while (first != last) {
        --last;
        --dst;
        dst->d = last->d;
        dst->i = last->i;
    }
    return dst;
}
