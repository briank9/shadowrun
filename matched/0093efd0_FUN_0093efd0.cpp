// STATUS: MATCH (gen: bool B16)
// DOES: [Player] Returns whether the flag at offset 0x615 or the one at offset 0x617 is set.
// FUN_0093efd0 (16 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x615];
    char a;                                  // +0x615
    char pad_616[0x1];
    char c;                                  // +0x617
    bool FUN_0093efd0();
};

// FUNCTION: 0093efd0
bool S::FUN_0093efd0()
{
    return (c | a) != 0 ? true : false;
}
