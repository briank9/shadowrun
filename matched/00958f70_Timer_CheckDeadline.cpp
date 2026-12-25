// STATUS: MATCH
// DOES: [AI] Returns whether less than one second has passed since the time at offset 0x6c.
struct TimerT {
    char pad_00[8];
    char* p8;
    char pad_0c[0x6c - 0x0c];
    float f6c;
    bool CheckDeadline();
};

// FUNCTION: 00958f70
bool TimerT::CheckDeadline() {
    double t = (double)f6c + 1.0;
    double d = *(double*)(p8 + 0x30);
    if (t > d) return true;
    return false;
}
