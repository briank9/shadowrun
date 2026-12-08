// STATUS: MATCH
extern "C" char PC_vftable[];
extern int g_ProjectionComponent_arg;
extern "C" void* __cdecl PC_Mem_Alloc(unsigned int size, int tag);
struct Component {
    void ctor_dtor(int x);
};
struct ProjectionComponent {
    Component base;
    char pad_1[0x21c];
    static ProjectionComponent* ctor_dtor(int tag);
};
// FUNCTION: 006c3710
ProjectionComponent* ProjectionComponent::ctor_dtor(int tag) {
    ProjectionComponent* p = (ProjectionComponent*)PC_Mem_Alloc(0x220, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_ProjectionComponent_arg);
        *(void**)p = PC_vftable;
        return p;
    }
    return 0;
}
