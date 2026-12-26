// STATUS: MATCH (unlisted_3933) register-ABI static helper (eax = dividend, ecx = this): this + (x / f_24) * (f_10 + 1)
// DOES: [Animation] Works out where the data of a frame begins: every block of frames has one additional entry.
// NAME: Animation_GetFrameAddress_00a3c1a0
// The same-file caller below makes cl use the eax/ecx convention for the static helper.
struct S {
    char pad_0[0x10];
    unsigned f_10;
    char pad_14[0x10];
    unsigned f_24;
};

static __declspec(noinline) char* Havok_FUN_00a3c1a0(S* self, unsigned x);
char* CallerHook_3933(S* self, unsigned x) { return Havok_FUN_00a3c1a0(self, x); }

// FUNCTION: 00a3c1a0
static __declspec(noinline) char* Havok_FUN_00a3c1a0(S* self, unsigned x)
{
    return (char*)self + (x / self->f_24) * (self->f_10 + 1);
}
