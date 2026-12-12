// STATUS: 62.6% MSVC folds the slot address into its load and allocates different registers
struct Sequence {
    unsigned value : 4;
    unsigned other : 28;
};
extern Sequence initial;
struct Record {
    int reserved[8];
    Sequence seq;
};
struct State {
    char reserved[0xa4c];
    Record* slots;
    bool Available();
    void Lock();
    void Unlock();
};
struct Slot {
    int type;
    char reserved[0x4c];
    int index;
    char padding[0x20];
    State* normal;
    State* special;
    Sequence* ReadSeqWithLock(Sequence*);
};

// FUNCTION: 005f0700
Sequence* Slot::ReadSeqWithLock(Sequence* result) {
    Sequence value = initial;
    int kind = type;
    *result = value;
    State* state = kind == 6 ? special : normal;
    if (state->Available()) {
        state->Lock();
        Sequence seq = state->slots[index].seq;
        result->value = seq.value;
        state->Unlock();
    }
    return result;
}
