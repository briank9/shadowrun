// STATUS: 74.4% (43B, nullable offset 0x48 key compare)
// FUNCTION: 00659080
struct Base_00659080 {
    char pad[0x48];
};
struct Key_00659080 {
    int a;
    int b;
};
struct NetAddr_00659080 : Base_00659080 {
    Key_00659080 k;
    int NotEquals(NetAddr_00659080* o);
};
int NetAddr_00659080::NotEquals(NetAddr_00659080* o) {
    Key_00659080* ok = o ? &o->k : 0;
    if (k.a == ok->a && k.b == ok->b) {
        return 0;
    }
    return 1;
}
