// STATUS: MATCH
// DOES: [Core] Returns the first float of the object; used by gaia::MissCineCoreAI::GetProperty and gaia::MissCineCoreAI::Save.
struct FloatHolder {
    float Get_FloatValue();
};
// FUNCTION: 005f5e30
float FloatHolder::Get_FloatValue() { return *(float*)this; }
