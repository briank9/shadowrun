// STATUS: MATCH
// DOES: [Containers] Takes the chosen 16-byte entry out of an array and moves the later ones up.
struct Arr16 {
    unsigned count;
    void EraseAt(int idx);
};

// FUNCTION: 0065ef90
void Arr16::EraseAt(int idx) {
    unsigned i = idx + 1;
    if (i < count) {
        unsigned* p = (unsigned*)this + i * 4;
        do {
            p[-2] = p[2];
            p[-1] = p[3];
            p[0] = p[4];
            p[1] = p[5];
            i = i + 1;
            p = p + 4;
        } while (i < count);
    }
    count = count - 1;
}
