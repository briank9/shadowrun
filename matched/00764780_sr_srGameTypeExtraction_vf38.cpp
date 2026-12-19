// FUNCTION: 00764780
struct Pair { int a, b; };
struct srGameTypeExtraction {
    unsigned char pad[0x418];
    Pair p;
    bool vf38(const Pair* o);
};
bool srGameTypeExtraction::vf38(const Pair* o) {
    if (p.a != o->a || p.b != o->b) {
        return true;
    }
    return false;
}
