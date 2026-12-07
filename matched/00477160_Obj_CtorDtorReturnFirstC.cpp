// STATUS: MATCH
struct Thing {
    void CtorDtor(int a, int b);
};

// FUNCTION: 00477160
Thing* Obj_CtorDtorReturnFirstB(Thing* self, int* p, int x) {
    volatile int tmp = 0;
    self->CtorDtor(*p, x);
    return self;
}
