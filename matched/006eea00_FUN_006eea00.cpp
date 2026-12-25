// STATUS: MATCH
// DOES: [Core] Copies the 8-byte value at offset 0x348 of the object to offset 0x340 of the object and stores the given value at offset 0x320 of the object.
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

// FUNCTION: 006eea00
void Obj6e::SetA(int v) {
    this->f320 = v;
    this->d340 = this->d348;
}
