// STATUS: MATCH
// DOES: [Network] Returns whether the list of awaited packets is empty: its start and its end are the same 64-bit number.
struct Unl4750Quad {
    int m0; int m4; int m8; int mc;
    int Query();
};

// FUNCTION: 0066b8d0
int Unl4750Quad::Query() {
    if (m0 == m8) {
        if (m4 == mc) return 1;
    }
    return 0;
}
