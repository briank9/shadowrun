// STATUS: MATCH
// DOES: [Network] Copies the data about the look of a character.
// NAME: BipedVisualData_Copy
struct Data {
    int a, b, c, d;
    unsigned char flags[12];
    Data &operator=(const Data &);
};

// FUNCTION: 0097cb00
Data &Data::operator=(const Data &v) {
    flags[3] = v.flags[3];
    a = v.a;
    b = v.b;
    flags[4] = v.flags[4];
    flags[5] = v.flags[5];
    flags[6] = v.flags[6];
    c = v.c;
    flags[7] = v.flags[7];
    flags[8] = v.flags[8];
    flags[9] = v.flags[9];
    flags[10] = v.flags[10];
    d = v.d;
    flags[11] = v.flags[11];
    flags[0] = v.flags[0];
    flags[1] = v.flags[1];
    flags[2] = v.flags[2];
    return *this;
}
