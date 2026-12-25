// STATUS: MATCH
// NAME: PCNetwork::GameStateTransaction::Apply
// DOES: [Network] Applies the change to the shared data of the match of the given connection; virtual function 2 of PCNetwork::GameStateTransaction.
extern char rtti_DyconetConnection;
extern char rtti_GameConnection;
void* __cdecl __RTDynamicCast(void*, int, void*, void*, int);

struct GameConnSub {
    void Game_HandleStatusChange(void* self);
};

namespace PCNetwork {
struct GameStateTransaction {
    void vf02(int param_2);
};
}

// FUNCTION: 006a01c0
void PCNetwork::GameStateTransaction::vf02(int param_2)
{
    void* c = __RTDynamicCast(*(void**)(param_2 + 0x25c), 0, &rtti_DyconetConnection, &rtti_GameConnection, 0);
    ((GameConnSub*)((char*)c + 0xfb8))->Game_HandleStatusChange(this);
}
