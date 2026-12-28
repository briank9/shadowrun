// STATUS: MATCH
// DOES: [Game modes] Returns whether a pair of numbers differs from the one at offset 0x418; probably asks for a player who does not carry the artifact.
// NAME: sr::srGameTypeExtraction::IsNotCarrier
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
