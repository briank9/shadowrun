// STATUS: MATCH
void __stdcall Class_SerializeHeaderFields(int a, int b);
struct WiggleStream {
    void Stream_WriteLengthPrefixed(int a, int b);
};
struct Wiggler {
    char pad_0[0x60];
    WiggleStream* stream_60;
    void vf02(int a, int b);
};
// FUNCTION: 006e86a0
void Wiggler::vf02(int a, int b) {
    Class_SerializeHeaderFields(a, b);
    stream_60->Stream_WriteLengthPrefixed(a, b);
}
