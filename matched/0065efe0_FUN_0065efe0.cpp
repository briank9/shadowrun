// STATUS: 73.7% vt kept in eax, out pointer in edx (original: vt in edx, out in eax); tried join/temp/cast variants, no change
struct Obj {
    void** vptr;
    void Swap(void** out, int unused);
};

// FUNCTION: 0065efe0
void Obj::Swap(void** out, int unused) {
    void** vt = this->vptr;
    *out = vt;
    this->vptr = (void**)vt[47];
}
