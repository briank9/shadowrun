// STATUS: 32.0% first call matches with args swapped (arg3=0x10ff560, arg4=0x10f90d8); original pushes the 5 cast args only once and cleans 0x14 after a 1-arg push, not reproduced
void* __stdcall Thunk_Forward0065a6a0(void* p, int a, void* b, void* c, int d);
// FUNCTION: 00680d50
void __stdcall Net_CastToGameClient(void* param_1) {
    void* v = Thunk_Forward0065a6a0(param_1, 0, (void*)0x10ff560, (void*)0x10f90d8, 0);
    __RTDynamicCast(v, 0, (void*)0x10ff560, (void*)0x10f90d8, 0);
}
