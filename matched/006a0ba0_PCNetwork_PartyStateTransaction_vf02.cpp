// STATUS: MATCH
// NAME: PCNetwork::PartyStateTransaction::Apply
// DOES: [Network] Applies the change to the shared data of the party of the given connection; virtual function 2 of PCNetwork::PartyStateTransaction.
extern char rtti_DyconetConnection;
extern char rtti_PartyConnection;
void* __cdecl __RTDynamicCast(void*, int, void*, void*, int);

struct PartyConnSub {
    void Party_Handle(void* self);
};

namespace PCNetwork {
struct PartyStateTransaction {
    void vf02(int param_2);
};
}

// FUNCTION: 006a0ba0
void PCNetwork::PartyStateTransaction::vf02(int param_2)
{
    void* c = __RTDynamicCast(*(void**)(param_2 + 0x25c), 0, &rtti_DyconetConnection, &rtti_PartyConnection, 0);
    ((PartyConnSub*)((char*)c + 0xf88))->Party_Handle(this);
}
