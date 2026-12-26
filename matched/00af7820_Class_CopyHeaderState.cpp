// STATUS: MATCH
// DOES: [Shared] Copies a record field by field.
// NAME: CopyRecord_00af7820
struct HeaderState {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    int f8;
    HeaderState* CopyHeaderState(const HeaderState* s);
};

// FUNCTION: 00af7820
HeaderState* HeaderState::CopyHeaderState(const HeaderState* s) {
    f0 = s->f0;
    f1 = s->f1;
    f2 = s->f2;
    f3 = s->f3;
    f4 = s->f4;
    f5 = s->f5;
    f6 = s->f6;
    f7 = s->f7;
    f8 = s->f8;
    return this;
}
