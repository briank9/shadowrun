// STATUS: 74.4% (43B, nullable offset 0x48 key compare)
// FUNCTION: 007515e0
struct Base_007515e0 {
    char pad[0x48];
};
struct Key_007515e0 {
    int a;
    int b;
};
struct Obj_007515e0 : Base_007515e0 {
    Key_007515e0 k;
    int NotEquals(Obj_007515e0* o);
};
int Obj_007515e0::NotEquals(Obj_007515e0* o) {
    Key_007515e0* ok = o ? &o->k : 0;
    if (k.a == ok->a && k.b == ok->b) {
        return 0;
    }
    return 1;
}
