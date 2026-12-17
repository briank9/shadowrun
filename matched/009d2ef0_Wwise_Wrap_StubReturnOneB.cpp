// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d2ef0
// STATUS: MATCH

struct Target {
    void Call();
};

struct Self {
    void Wwise_Wrap_StubReturnOneB() {
        ((Target*)((char*)this + 16))->Call();
    }
};

void (Self::*g_keep)() = &Self::Wwise_Wrap_StubReturnOneB;
