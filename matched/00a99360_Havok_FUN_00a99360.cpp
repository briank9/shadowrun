// STATUS: MATCH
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
