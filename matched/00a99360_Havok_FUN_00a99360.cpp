// STATUS: MATCH
// DOES: [Reflection] Calls Record_SetOffsetFromHeader (00bd9060) on the first argument with the value at +0x00 of the object and the second argument and returns the first argument.
// NAME: Havok_Call_Record_SetOffsetFromHeader
struct Obj { void Call(void* p, int x); };
struct Holder {
    void* p;
    Obj* Wrap(Obj* o, int x);
};
// FUNCTION: 00a99360
Obj* Holder::Wrap(Obj* o, int x)
{
    o->Call(p, x);
    return o;
}
