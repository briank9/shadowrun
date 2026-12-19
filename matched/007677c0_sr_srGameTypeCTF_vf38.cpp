// FUNCTION: 007677c0
struct Pair { int a, b; };
struct srGameTypeCTF {
    unsigned char pad[0x410];
    Pair p;
    bool vf38(const Pair* o);
};
bool srGameTypeCTF::vf38(const Pair* o) {
    if (p.a != o->a || p.b != o->b) {
        return true;
    }
    return false;
}
