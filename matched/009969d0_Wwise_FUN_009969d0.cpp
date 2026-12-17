// STATUS: 27.3% Wwise operator!= (12 copies): original keeps the other operand's field in esi (push esi, mov esi,[edx]) and cl folds it into cmp eax,[edx]
struct H {
    int v;
    bool Ne(const H* o) const;
};

// FUNCTION: 009969d0
bool H::Ne(const H* o) const {
    return v != o->v;
}
