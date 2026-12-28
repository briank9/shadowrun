// STATUS: MATCH
// DOES: [Network] Hands a change of a player to the network object it is meant for, after a dynamic cast to its real class; the function called there is empty.
// NAME: PCNetwork::GameUserTransaction::Forward
// FUNCTION: 0069bab0
struct Target {
    void Call(void* p);
};
extern Target* __cdecl RTDynCast(void* p, int vfDelta, void* srcType, void* dstType, int isRef);
int g_typeA, g_typeB;
struct Arg {
    unsigned char pad[0x30];
    void* obj;
};
struct GameUserTransaction {
    void vf03(Arg* a);
};
void GameUserTransaction::vf03(Arg* a) {
    Target* t = RTDynCast(a->obj, 0, &g_typeA, &g_typeB, 0);
    t->Call(this);
}
