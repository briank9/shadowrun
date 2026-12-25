// STATUS: MATCH
// DOES: [Text] Creates a new text by joining the text at the start of the second argument with the third argument; returns the new text.
struct Thing {
    void CtorDtor(int a, int b);
};

// FUNCTION: 0046a300
Thing* Obj_CtorDtorReturnFirstB(Thing* self, int* p, int x) {
    volatile int tmp = 0;
    self->CtorDtor(*p, x);
    return self;
}
