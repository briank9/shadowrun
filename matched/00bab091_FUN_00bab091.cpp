// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Sub;
typedef void (__stdcall *VF_00bab091)(void*);
struct Holder_00bab091 { void* vt; int pad[2]; Sub* sub; };
// FUNCTION: 00bab091
void __stdcall FUN_00bab091(Holder_00bab091* h) {
    Sub* s = h->sub;
    VF_00bab091* vt = *(VF_00bab091**)s;
    vt[42](s);
}
