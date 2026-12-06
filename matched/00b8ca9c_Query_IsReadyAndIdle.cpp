// STATUS: 0% not attempted beyond first shape
int __cdecl Query_Ready_b8ca77();

struct QueryObj {
    char pad_0[0x74];
    int idle;  // +0x74
    int Query_IsReadyAndIdle();
};

// FUNCTION: 00b8ca9c
int QueryObj::Query_IsReadyAndIdle() {
    if (Query_Ready_b8ca77() && idle == 0) return 1;
    return 0;
}
