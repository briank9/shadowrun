// STATUS: MATCH
// DOES: [Math] Returns a number without its sign.
// FUNCTION: 006597d0
int AbsOfPtr(const int* p) {
    int r = *p;
    if (r < 0) r = -r;
    return r;
}
