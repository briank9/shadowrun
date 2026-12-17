// STATUS: MATCH (returns the out pointer)
struct Obj {
    void** vptr;
    void** Swap(void** out, int unused);
};

// FUNCTION: 0065efe0
void** Obj::Swap(void** out, int unused) {
    void** vt = this->vptr;
    *out = vt;
    this->vptr = (void**)vt[47];
    return out;
}
