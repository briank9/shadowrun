// STATUS: MATCH
// DOES: [AI] Copies 32 bytes from the given record to the object and returns the object.
// FUNCTION: 005e6eb0
struct K8 {
    int a0, a4, a8, ac, a10;
    float a14, a18, a1c;
    K8* CopyFrom(K8* o);
};
K8* K8::CopyFrom(K8* o)
{
    a0 = o->a0;
    a10 = o->a10;
    ac = o->ac;
    a8 = o->a8;
    a4 = o->a4;
    a14 = o->a14;
    a18 = o->a18;
    a1c = o->a1c;
    return this;
}
