// STATUS: MATCH
// DOES: [Effects] Creates a running particle component from its settings and sets it up with the data record.
struct ProjComponent {
    void Obj_InitFromRecord(void* owner, int rec);
};
ProjComponent* __cdecl ProjectionComponent_ctor_dtor(int n);
struct ProjectionRenderer {
    int vf0E(int param_2);
};
// FUNCTION: 006d8010
int ProjectionRenderer::vf0E(int param_2) {
    ProjComponent* pc = ProjectionComponent_ctor_dtor(4);
    pc->Obj_InitFromRecord(this, param_2);
    return (int)pc;
}
