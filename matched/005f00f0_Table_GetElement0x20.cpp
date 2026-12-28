// STATUS: MATCH
// DOES: [AI] Returns one point of the present path of an AI character (32-byte entries).
// NAME: gaia::AIMovement::GetPathPoint
// FUNCTION: 005f00f0
struct Entry20 { int d[8]; };
struct Obj {
    unsigned char pad[0x194];
    Entry20* entries;
    void Prepare();
    Entry20* Get(int idx);
};
Entry20* Obj::Get(int idx) {
    Prepare();
    return &entries[idx];
}
