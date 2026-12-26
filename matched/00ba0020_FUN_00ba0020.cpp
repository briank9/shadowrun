// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Passes the call for giving back the memory of a file on to the stream of the package. Probably: the counterpart of the function before.
// NAME: XuiPackageStream_ReleaseMemory
struct Outer2 { int pad; void* in; };
typedef int (__stdcall *VF)(void*);
int __stdcall F(Outer2* o) { int r = (int)0x8000ffff; if (o->in) r = ((VF)(*(void***)o->in)[9])(o->in); return r; }
// FUNCTION: 00ba0020
