// STATUS: MATCH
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
