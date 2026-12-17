// STATUS: MATCH
// Thiscall: stores 0 into this->v, then this->v = p->value when p is non-null.
// The original keeps this in eax and returns it.
struct ValueSrc { int pad_0; int value; };
struct ValueSlot {
    int v;
    ValueSlot& Load(ValueSrc* p);
};

// FUNCTION: 004b6c10
ValueSlot& ValueSlot::Load(ValueSrc* p) {
    v = 0;
    if (p) v = p->value; else v = 0;
    return *this;
}
