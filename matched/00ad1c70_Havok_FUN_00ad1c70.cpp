// STATUS: MATCH
struct S {
    unsigned char t;
};

static __declspec(noinline) void* Havok_FUN_00ad1c70(S* p)
{
    if (p->t == 4) return (char*)p + 0x30;
    return (char*)p + 0x20;
}

void* Caller_00ad1c70(S* p) { return Havok_FUN_00ad1c70(p); }

// FUNCTION: 00ad1c70
