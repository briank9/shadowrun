// STATUS: MATCH
// DOES: [Characters] Returns the second number of an entry in the list of pairs at offset 0x86c, or 0 for a wrong position.
// NAME: sr::Biped::GetPropertyValue_0093f470
// FUNCTION: 0093f470
struct Pair8 { int a; int b; };
struct Obj {
    unsigned char pad[0x86c];
    Pair8* data;
    int count;
    int GetPairValue(int idx);
};
int Obj::GetPairValue(int idx) {
    if (idx < 0 || idx >= count) return 0;
    return data[idx].b;
}
