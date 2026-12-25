// STATUS: MATCH (returns the out pointer)
// DOES: [Network] Copies the first 32-bit value of the object to offset 0 of the given record, copies the 32-bit value at offset 0xbc of the object behind the pointer at offset 0 to offset 0 of the object and returns the given record.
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
