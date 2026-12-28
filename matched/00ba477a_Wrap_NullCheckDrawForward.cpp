// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Shows the drawn frame on the screen.
// NAME: XuiRenderPresent
struct Dev {
    int Gfx_ForwardWithDeviceRetry(int a, int b, int c);
};
// FUNCTION: 00ba477a
int __stdcall Wrap_NullCheckDrawForward(Dev* self, int p2, int p3, int p4) {
    if (!self) return 0x80070057;
    return self->Gfx_ForwardWithDeviceRetry(p2, p3, p4);
}
