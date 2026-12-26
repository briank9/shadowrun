// STATUS: MATCH (from scratch: null-checked this+4 -> 0 on null)
// DOES: [Audio] If the object is zero, returns 0; otherwise returns the address of +0x04 in the object; virtual function 01 in the vtable 00f6584c.
// Wwise: returns the address of the member at +4, or NULL when this is NULL.
struct X {
    int pad_0;
    int m4;                                            // +4
    void* Get();
};

// FUNCTION: 009d97d0
void* X::Get() { return this ? (char*)this + 4 : 0; }
