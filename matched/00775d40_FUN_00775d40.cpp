// FUNCTION: 00775d40
// NAME: FUN_00775d40
// SIZE: 56
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct Pair77 {
    int a;
    int b;
};

struct Vec77 {
    int pad0;
    Pair77* first;
    Pair77* last;
};

extern Vec77* g_vec_019541b8;

bool __cdecl FUN_00775d40(const Pair77* key) {
    Pair77* end = g_vec_019541b8->last;
    Pair77* p = g_vec_019541b8->first;
    if (p != end) {
        int ka = key->a;
        int kb = key->b;
        do {
            if (ka == p->a && kb == p->b) {
                return true;
            }
            ++p;
        } while (p != end);
    }
    return false;
}
