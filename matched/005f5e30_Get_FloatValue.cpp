// STATUS: MATCH
struct FloatHolder {
    float Get_FloatValue();
};
// FUNCTION: 005f5e30
float FloatHolder::Get_FloatValue() { return *(float*)this; }
