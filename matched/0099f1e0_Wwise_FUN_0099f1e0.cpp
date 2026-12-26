// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a value at the end of an array; returns its place, or null when the room is used up.
// NAME: AkArray_AddValueNoGrow_0099f1e0
struct Arr {
    unsigned int cap;
    int* begin;
    int* end;
    int* AddLast();
    int* AddLast(int val);
};
inline int* Arr::AddLast() {
    if ((unsigned int)(end - begin) < cap) {
        return end++;
    }
    return 0;
}
// FUNCTION: 0099f1e0
int* Arr::AddLast(int val) {
    int* p = AddLast();
    if (p) *p = val;
    return p;
}
