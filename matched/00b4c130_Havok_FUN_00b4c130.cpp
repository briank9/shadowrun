// STATUS: MATCH (int parameter matches ret 0x4; inline Trip::Clear delays loading 0x80000000 into edx)
// DOES: [Containers] Empties four small records one after the other.
// NAME: hkArrayOfFour_Clear_00b4c130
struct Trip {
    int a;
    int b;
    int c;
    void Clear() { a = 0; b = 0; c = (int)0x80000000; }
};
struct Quad {
    Trip t[4];
    Quad* Reset(int);
};

// FUNCTION: 00b4c130
Quad* Quad::Reset(int) {
    t[0].Clear();
    t[1].Clear();
    t[2].Clear();
    t[3].Clear();
    return this;
}
