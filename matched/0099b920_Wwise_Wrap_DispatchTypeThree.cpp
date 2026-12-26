// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099b920
// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Audio_DispatchByTypeId (0099b270) with 5 arguments and returns its result; used by Wwise::Sound_ExecuteAction and 1 more function.

int __cdecl Dispatch(int type, int a, int b, int c, int d);

int __cdecl Wwise_Wrap_DispatchTypeThree(int a, int b, int c) {
    return Dispatch(3, a, b, c, 0);
}
