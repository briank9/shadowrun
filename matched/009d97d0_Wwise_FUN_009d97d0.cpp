// STATUS: MATCH (from scratch: null-checked this+4 -> 0 on null)
// Wwise: returns the address of the member at +4, or NULL when this is NULL.
struct X {
    int pad_0;
    int m4;                                            // +4
    void* Get();
};

// FUNCTION: 009d97d0
void* X::Get() { return this ? (char*)this + 4 : 0; }
