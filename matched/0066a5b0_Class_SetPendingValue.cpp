// STATUS: MATCH
// DOES: [Network] Stores the given value at offset 0x8080 of the object and sets the byte at offset 0x807c of the object to 1; used by Netlib::Conduit::Open.
struct Class_SetPendingValue_Obj {
    char pad_0[0x807c];
    unsigned char pending_807c;
    int value_8080;
};

struct Class_SetPendingValue_Holder {
    void SetPendingValue(int v);
};

// FUNCTION: 0x0066a5b0
void Class_SetPendingValue_Holder::SetPendingValue(int v)
{
    Class_SetPendingValue_Obj* self = reinterpret_cast<Class_SetPendingValue_Obj*>(this);
    self->value_8080 = v;
    self->pending_807c = 1;
}
