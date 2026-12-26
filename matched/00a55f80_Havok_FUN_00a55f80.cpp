// STATUS: MATCH
// DOES: [Physics] Sets the vtables of the base classes when a shape with a shape container is destroyed.
// NAME: ShapeContainer_dtor_00a55f80
extern char vt1_00a55f80[];
extern char vt2_00a55f80[];
struct Base2 { void* vp; };
struct Base1 { void* vp; char pad[0xc]; };
struct Multi : Base1, Base2 { };
// FUNCTION: 00a55f80
void __fastcall Havok_FUN_00a55f80(Multi* p) {
    Base2* b = p;
    b->vp = vt2_00a55f80;
    p->Base1::vp = vt1_00a55f80;
}
