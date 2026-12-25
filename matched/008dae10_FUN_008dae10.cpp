// STATUS: MATCH (automatch: twin of 005f5e30)
// DOES: [Shared] Returns the first float of the object.
struct FloatHolder {
    float FUN_008dae10();
};
// FUNCTION: 008dae10
float FloatHolder::FUN_008dae10() { return *(float*)this; }
