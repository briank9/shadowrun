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
