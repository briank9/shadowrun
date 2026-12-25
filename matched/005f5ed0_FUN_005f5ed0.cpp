// STATUS: MATCH (automatch: twin of 005f5e30)
// DOES: [Shared] Returns the first float of the object.
struct FloatHolder {
    float FUN_005f5ed0();
};
// FUNCTION: 005f5ed0
float FloatHolder::FUN_005f5ed0() { return *(float*)this; }
