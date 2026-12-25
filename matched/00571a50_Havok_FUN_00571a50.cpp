// STATUS: MATCH
// DOES: [Core] Copies a record of a reference to an object and two numbers and returns the record.
struct Rec2Hdr {
    int id;
    void Read(const void* s);
};
struct Rec2 : Rec2Hdr {
    float f4;
    float f8;
    Rec2& Load(const Rec2* s);
};

// FUNCTION: 00571a50
Rec2& Rec2::Load(const Rec2* s) {
    Rec2Hdr::Read(s);
    f4 = s->f4;
    f8 = s->f8;
    return *this;
}
