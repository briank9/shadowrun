// STATUS: MATCH
// DOES: [AI] Part of sorting firing places by distance: takes the first entry out of a heap when it has more than one.
// FUNCTION: 008399f0
struct E12b { unsigned a, b, c; };
void hkRecurse12(E12b* a, E12b* b, int c);
void hkSplit12(E12b* a, E12b* b) {
    if (b - a > 1) hkRecurse12(a, b, 0);
}
