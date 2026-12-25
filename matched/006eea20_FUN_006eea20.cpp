// STATUS: MATCH
// DOES: [Core] Copies the 8-byte value at offset 0x348 of the object to offset 0x350 of the object and stores the given value at offset 0x324 of the object.
struct Obj6e {
    char p0[0x320];
    int f320;
    int f324;
    char p1[0x340 - 0x328];
    double d340;
    double d348;
    double d350;
    void SetA(int v);
    void SetB(int v);
};

// FUNCTION: 006eea20
void Obj6e::SetB(int v) {
    this->f324 = v;
    this->d350 = this->d348;
}
