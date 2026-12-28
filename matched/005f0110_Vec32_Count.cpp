// STATUS: MATCH
// DOES: [AI] Returns the number of points in the present path of an AI character.
// NAME: gaia::AIMovement::GetPathPointCount
// FUNCTION: 005f0110
struct Elem20 { int d[8]; };
struct Obj {
    unsigned char pad[0x194];
    Elem20* first;
    Elem20* last;
    void Prepare();
    int Count();
};
int Obj::Count() {
    Prepare();
    if (!first) return 0;
    return (int)(last - first);
}
