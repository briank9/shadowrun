// STATUS: MATCH (callee is a thiscall member on p)
// DOES: [Containers] Runs the copy constructor of an object at a given address, unless the address is null.
struct Obj_00714620 { void __thiscall FUN_004426d0(void* a); };
// FUNCTION: 00714620
void FUN_00714620(Obj_00714620* p, void* arg) {
    if (p) p->FUN_004426d0(arg);
}
