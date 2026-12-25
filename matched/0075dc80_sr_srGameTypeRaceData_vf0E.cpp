// STATUS: MATCH
// DOES: [Game modes] Returns one of two pairs of values: at offset 0x10 for the number 0, else at offset 0x18; virtual function 14 of sr::srGameTypeRaceData and 1 more class.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Pair { int a, b; Pair(const Pair& o) : a(o.a), b(o.b) {} };
struct Data { char pad[0x10]; Pair p0, p1; Data(); Pair vf0E(const int& sel); };
// FUNCTION: 0075dc80
Pair Data::vf0E(const int& sel) {
    return sel == 0 ? p0 : p1;
}
