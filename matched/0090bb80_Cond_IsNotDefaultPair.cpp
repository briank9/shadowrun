// STATUS: MATCH
// DOES: [HUD] Returns whether the 8-byte resource id at offset 0x18 is set.
// NAME: HUDPicture_HasResource_0090bb80
struct Pair { int a, b; bool operator==(const Pair& o) const { return a == o.a && b == o.b; } };
extern Pair g_def;
struct Cond { char pad[0x18]; Pair p; int IsNotDefaultPair(); };
// FUNCTION: 0090bb80
int Cond::IsNotDefaultPair() {
    if (!(p == g_def)) return 1;
    return 0;
}
