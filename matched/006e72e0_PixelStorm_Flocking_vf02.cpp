// STATUS: MATCH
// DOES: [Particles] Saves the settings of a force that lets particles move like a swarm.
// NAME: PixelStorm::Flocking::Save
struct Emitter { void Class_SerializeHeaderFields(int a, int b); };
struct FStream {
    void Stream_WriteLengthPrefixed(int a, int b);
};
struct Flocking : Emitter {
    char pad_0[0x6c];
    FStream* s6c; FStream* s70; FStream* s74; FStream* s78; FStream* s7c;
    FStream* s80; FStream* s84; FStream* s88; FStream* s8c; FStream* s90;
    FStream* s94; FStream* s98; FStream* s9c; FStream* sa0; FStream* sa4; FStream* sa8;
    void vf02(int a, int b);
};
// FUNCTION: 006e72e0
void Flocking::vf02(int a, int b) {
    Class_SerializeHeaderFields(a, b);
    if (*(int*)(b + 0xc) > 0) return;
    s6c->Stream_WriteLengthPrefixed(a, b);
    s74->Stream_WriteLengthPrefixed(a, b);
    s70->Stream_WriteLengthPrefixed(a, b);
    s78->Stream_WriteLengthPrefixed(a, b);
    s7c->Stream_WriteLengthPrefixed(a, b);
    s80->Stream_WriteLengthPrefixed(a, b);
    s84->Stream_WriteLengthPrefixed(a, b);
    s88->Stream_WriteLengthPrefixed(a, b);
    s8c->Stream_WriteLengthPrefixed(a, b);
    s90->Stream_WriteLengthPrefixed(a, b);
    s94->Stream_WriteLengthPrefixed(a, b);
    s98->Stream_WriteLengthPrefixed(a, b);
    s9c->Stream_WriteLengthPrefixed(a, b);
    sa0->Stream_WriteLengthPrefixed(a, b);
    sa4->Stream_WriteLengthPrefixed(a, b);
    sa8->Stream_WriteLengthPrefixed(a, b);
}
