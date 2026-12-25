// STATUS: MATCH (automatch: twin of 005f5e30)
// DOES: [Shared] Returns the first float of the object.
struct FloatHolder {
    float FUN_004da360();
};
// FUNCTION: 004da360
float FloatHolder::FUN_004da360() { return *(float*)this; }
