// STATUS: MATCH
// DOES: [Physics] Sets the vtables of the base classes when a shape with a shape container is destroyed.
// NAME: ShapeContainer_dtor_00a71f90
extern char vt1_00a71f90[];
extern char vt2_00a71f90[];
struct Base2 { void* vp; };
struct Base1 { void* vp; char pad[0x10]; };
struct Multi : Base1, Base2 { };
// FUNCTION: 00a71f90
void __fastcall Havok_FUN_00a71f90(Multi* p) {
    Base2* b = p;
    b->vp = vt2_00a71f90;
    p->Base1::vp = vt1_00a71f90;
}
