// STATUS: MATCH (automatch: twin of 005f5e30)
// DOES: [Shared] Returns the first float of the object.
struct FloatHolder {
    float FUN_0060e5e0();
};
// FUNCTION: 0060e5e0
float FloatHolder::FUN_0060e5e0() { return *(float*)this; }
