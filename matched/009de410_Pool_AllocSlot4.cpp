// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds an empty entry of 4 bytes to the end of an array of the sound engine, with more memory when it is full; returns its address, or zero when that fails.
struct Elem { int v[1]; };
struct Arr {
    unsigned int cap;
    Elem* begin;
    Elem* end;
    bool GrowArray(unsigned int growBy);
    Elem* AddLast();
};
// FUNCTION: 009de410
Elem* Arr::AddLast() {
    unsigned int len = (unsigned int)(end - begin);
    if (len >= cap) {
        if (!GrowArray(8))
            return 0;
    }
    if (len < cap) {
        return end++;
    }
    return 0;
}
