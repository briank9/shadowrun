// STATUS: 17.1% (partial; header was wrongly MATCH)
// FLAGS: /O1 /Gy
int __stdcall Gfx_ForwardWithDeviceRetry(int a, int b, int c);

// FUNCTION: 00ba477a
int __stdcall Wrap_NullCheckDrawForward(int p1, int p2, int p3, int p4) {
    int r;
    int h = p1;
    if (h == 0)
        r = 0x80070057;
    else
        r = Gfx_ForwardWithDeviceRetry(p2, p3, p4);
    return r;
}
