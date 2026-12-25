// STATUS: MATCH
// DOES: [Network] Returns the number of the own connection of a session with its text form, from offset 0x264 on.
// FILLER: KEEP_USE(x) is a no-code knob (both arms are the same compiler barrier): it keeps the null check on the same register as the address.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct M16 { int d[16]; };
extern char g_vt[];
struct Ex { int extra; };
struct Bd { void* vt; M16 m; };
struct Blob2 : Bd, Ex { };
struct Hold2 { void Get(Blob2* d); };
// FUNCTION: 00640490
void Hold2::Get(Blob2* d) {
    Blob2* p = (Blob2*)((char*)this + 0x264); Ex* x = p; KEEP_USE(x) int e = x->extra; d->m = p->m; d->extra = e; d->vt = g_vt; // FILLER: see the header
}
