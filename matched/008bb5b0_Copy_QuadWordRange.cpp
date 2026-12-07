// STATUS: 15.2% original keeps src in ecx and dst in eax with src-dst offset in edx (lockstep pointer form); ours uses first in eax
struct QW {
    double d;
    int i;
    int pad_c;
};

// FUNCTION: 008bb5b0
void Copy_QuadWordRange(QW* first, QW* last, QW* dst) {
    if (first != last) {
        do {
            dst->d = first->d;
            dst->i = first->i;
            first++;
            dst++;
        } while (first != last);
    }
}
