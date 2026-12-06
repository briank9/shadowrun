// STATUS: MATCH
extern int WorldResetChange_vftable;
namespace sr {
struct StateOfTheWorldChange {
    void ctor_dtor();
};
struct WorldResetChange {
    void* vftable_0;
    unsigned char flag_4;
    WorldResetChange* ctor_dtor(int flags);
};
// FUNCTION: 00946b10
WorldResetChange* WorldResetChange::ctor_dtor(int flags) {
    ((StateOfTheWorldChange*)this)->ctor_dtor();
    vftable_0 = (void*)&WorldResetChange_vftable;
    flag_4 = 1;
    return this;
}
}
