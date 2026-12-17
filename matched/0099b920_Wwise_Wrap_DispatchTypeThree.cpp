// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099b920
// STATUS: MATCH

int __cdecl Dispatch(int type, int a, int b, int c, int d);

int __cdecl Wwise_Wrap_DispatchTypeThree(int a, int b, int c) {
    return Dispatch(3, a, b, c, 0);
}
