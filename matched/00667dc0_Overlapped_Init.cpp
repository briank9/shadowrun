// STATUS: MATCH
// DOES: [Network] Prepares a request about a match session for LIVE: clears its results and stores the session.
// FLAGS: /O2 /Gy /arch:SSE2
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
extern void* w_memset(void*, int, unsigned int);
struct P3 { int a, b, c; };
struct O { char flag; char p0[0x27]; unsigned f28; char p1[0x1ac]; char ov[8]; unsigned f1e0; P3 q; void Init(unsigned v); };
// FUNCTION: 00667dc0
void O::Init(unsigned v)
{
    f28 = v;
    f1e0 = 0;
    memset(&q, 0, sizeof(q));
    w_memset(ov, 0, 8);
    flag = 1;
}
