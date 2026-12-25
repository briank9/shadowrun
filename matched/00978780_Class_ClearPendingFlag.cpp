// STATUS: MATCH
// DOES: [Camera] Clears the flag at offset 0x330, if it is set.
struct Class {
    char pad_0[0x330];
    char pending;
    void Class_ClearPendingFlag();
};

// FUNCTION: 0x00978780
void Class::Class_ClearPendingFlag()
{
    if (this->pending != 0) {
        this->pending = 0;
    }
}
