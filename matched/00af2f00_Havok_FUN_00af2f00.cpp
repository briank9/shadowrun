// STATUS: 15.3% table search: loop shape and register use differ from original
// FLAGS: /O2 /Gy
struct Ent2f { unsigned short key; unsigned short v; };
struct Tab2f {
    char p0[2];
    Ent2f e[7];
    char p2a[3];
    unsigned char cnt;
};
struct Obj2f { char p0[2]; unsigned char c2; };
void __stdcall Remove2f(int idx);

// FUNCTION: 00af2f00
int __cdecl FUN_00af2f00(Obj2f* o, Tab2f* t, unsigned short k) {
    int n = t->cnt;
    int i = 0;
    if (n > 0) {
        const unsigned short* p = (const unsigned short*)((char*)t + 2);
        unsigned short kk = k;
        do {
            if (*p == kk) {
                Remove2f(i);
                o->c2 = o->c2 - 1;
                return (int)o;
            }
            p += 2;
            ++i;
        } while (i < n);
    }
    return i;
}
