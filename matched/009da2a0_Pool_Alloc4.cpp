// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Elem { int v[1]; };
struct Arr {
    unsigned int cap;
    Elem* begin;
    Elem* end;
    bool GrowArray(unsigned int growBy);
    Elem* AddLast();
};
// FUNCTION: 009da2a0
Elem* Arr::AddLast() {
    unsigned int len = (unsigned int)(end - begin);
    if (len >= cap) {
        if (!GrowArray(1))
            return 0;
    }
    if (len < cap) {
        return end++;
    }
    return 0;
}
