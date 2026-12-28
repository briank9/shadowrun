// STATUS: MATCH
// DOES: [Network] Finds the machine that belongs to an address and passes a place inside its record on to the given object.
// NAME: PartyClient_LinkToConnection_0068e600
// FUNCTION: 0068e600
struct Sub {
    int x;
    void SetPtr(void* p);
};
struct Obj {
    unsigned char pad0[0x18];
    Sub sub;
    unsigned char pad1[0xb8];
    int fieldD4;
    char* GetBase(void* p);
    void InitChild(Obj* o);
};
void Obj::InitChild(Obj* o) {
    char* p = GetBase(&o->fieldD4);
    o->sub.SetPtr(p + 0xe4);
}
