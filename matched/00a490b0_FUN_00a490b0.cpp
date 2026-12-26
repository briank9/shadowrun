// STATUS: MATCH
// FILLER: the if/else with two _ReadWriteBarrier() emits no code; it only raises the register priority of found
// FUNCTION: 00a490b0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Animation] Makes the list of bones from a bone up to one of its parents and tells whether that parent was found.
// NAME: Skeleton_GetBoneChain_00a490b0
struct hkBool { char m; __forceinline hkBool() {} __forceinline hkBool(bool b) { m = (char)b; } __forceinline hkBool& operator=(bool b) { m = (char)b; return *this; } };
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Skel { int count; short* parents; };
struct Str { __declspec(noalias) void insert(unsigned pos, const short* c, unsigned n); void insert2(unsigned pos, const short* c, unsigned n);
  __forceinline void insertAt(unsigned pos, short c) { insert(pos, &c, 1); } __forceinline void insertR(unsigned pos, const short& c) { insert(pos, &c, 1); } };
void Build(hkBool* found, const Skel* sk, short target, short index, Str* out) {
    short s0 = index; bool go = s0 > 0; unsigned x = (unsigned short)s0; unsigned w = x; if (go) do { if ((short)x == target) break; out->insert(0, (const short*)&w, 1); x = (unsigned short)sk->parents[(short)x]; w = x; } while ((short)x > 0); short b = (short)x;
    out->insert(0, &target, 1);
    if ((int)(found) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); found->m = b > 0; // FILLER: see the header
}
