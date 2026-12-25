// STATUS: MATCH
// DOES: [Core] Passes the object or argument on to another function.
struct Sub2 { void Noop(void* a); };
struct Other { char pad_0[0x30]; Sub2* s; };
struct Netlib_InitializeDyconetHiveTransaction {
    void vf03(Other* o);
};
// FUNCTION: 006594d0
void Netlib_InitializeDyconetHiveTransaction::vf03(Other* o)
{
    o->s->Noop(this);
}
