// STATUS: MATCH
// DOES: [Game modes] Returns whether a pair of numbers differs from the one at offset 0x410; probably asks for a player who does not carry the flag.
// NAME: sr::srGameTypeCTF::IsNotCarrier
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
