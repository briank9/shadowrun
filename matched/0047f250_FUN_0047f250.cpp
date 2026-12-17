// STATUS: MATCH
extern char g_vftable_0047f250[];
struct Obj_0047f250 {
    void* vftable;
    void Init5(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e);
    Obj_0047f250* ctor_dtor(unsigned a, unsigned b);
};
// FUNCTION: 0047f250
Obj_0047f250* Obj_0047f250::ctor_dtor(unsigned a, unsigned b) {
    Init5(a, b, 0, 0, 0);
    vftable = (void*)g_vftable_0047f250;
    return this;
}
