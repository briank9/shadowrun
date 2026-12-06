// STATUS: MATCH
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
