// STATUS: MATCH
// DOES: [Physics] Calls Slots_ReleaseAllEntries (00b0d1b0), stores the byte at +0x02 of the value in esi at +0x02 of the argument and clears +0x00 of the value in esi.
// NAME: Havok_Call_Slots_ReleaseAllEntries_00af3450
// register-arg static: cl gives a same-file static noinline helper the esi/ecx/eax + stack convention
struct Slots {
    unsigned char f0, f1, n, f3;
};
struct Iface;
void __cdecl Slots_ReleaseAllEntries(Slots* s, Iface* b, void* c);

// FUNCTION: 00af3450 ?Reset@@YAXPAUSlots@@PAUIface@@PAX0@Z
__declspec(noinline) static void Reset(Slots* s, Iface* b, void* c, Slots* out)
{
    Slots_ReleaseAllEntries(s, b, c);
    out->n = s->n;
    *(int*)s = 0;
}

void dummy_caller(Slots* s, Iface* b, void* c, Slots* o, Slots* s2, Iface* b2, void* c2, Slots* o2)
{
    Reset(s, b, c, o);
    Reset(s2, b2, c2, o2);
}
