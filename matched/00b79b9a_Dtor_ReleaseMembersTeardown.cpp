// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Destroys the data of a transition: its two lists and a block of memory.
// NAME: XuiTransition_dtor
void __stdcall SafeFree_Object(void* p);

struct DtorA { void DestructFree(int flags); };
struct DtorB { void ResetArrayOrHandle(int flags); };

struct TeardownObj {
    char pad_0[0x10];
    DtorA* m10;
    void* m14;
    DtorB* m18;
    void ReleaseMembersTeardown();
};

// FUNCTION: 00b79b9a
void TeardownObj::ReleaseMembersTeardown()
{
    if (m10 != 0) {
        m10->DestructFree(3);
    }
    SafeFree_Object(m14);
    if (m18 != 0) {
        m18->ResetArrayOrHandle(3);
    }
}
