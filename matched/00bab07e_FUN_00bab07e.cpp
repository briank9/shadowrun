// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Image] Calls virtual function 29 of the object at +0x0c of the argument; virtual function 05 in the vtable 00ff3660.
// NAME: CallVirtual_29
struct Sub;
typedef void (__stdcall *VF_00bab07e)(void*);
struct Holder_00bab07e { void* vt; int pad[2]; Sub* sub; };
// FUNCTION: 00bab07e
void __stdcall FUN_00bab07e(Holder_00bab07e* h) {
    Sub* s = h->sub;
    VF_00bab07e* vt = *(VF_00bab07e**)s;
    vt[41](s);
}
