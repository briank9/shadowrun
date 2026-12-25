// STATUS: MATCH
// DOES: [Core] Returns the chosen 64-bit float of the array at offset 0x8c.
// Indexed read of a double table kept at this+0x8c (fld qword [tbl + 8*i], x87 return).
struct D {
    char pad_0[0x8c];
    double* tbl;
    double Get(const int& i);
};

// FUNCTION: 00843b70
double D::Get(const int& i) { return tbl[i]; }
