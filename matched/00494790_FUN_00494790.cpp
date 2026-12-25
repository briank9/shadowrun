// STATUS: MATCH (automatch: twin of 005f5e30)
// DOES: [Shared] Returns the first float of the object.
struct FloatHolder {
    float FUN_00494790();
};
// FUNCTION: 00494790
float FloatHolder::FUN_00494790() { return *(float*)this; }
