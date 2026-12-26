// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d3460
// STATUS: MATCH
// DOES: [Audio] Gives the buffer of the step back to the mixer.
// NAME: Wwise::EffectNode_ReleaseBuffer

void __cdecl ReturnSlot(unsigned short pool, void* p);

struct Obj {
    unsigned char pad0[0x14];
    unsigned short pool;
    unsigned short pad16;
    void* slot;
    int Clear(int unused) {
        if (slot) {
            ReturnSlot(pool, slot);
            slot = 0;
        }
        return 1;
    }
};

int (Obj::*g_keep)(int) = &Obj::Clear;
