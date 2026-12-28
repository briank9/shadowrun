// STATUS: MATCH
// DOES: [Particles] Sets a value of the given particle to 1 (at the address in its field 0xe0); virtual function 15 of the trail.
// NAME: PixelStorm::Trail::SetTextureStart
// FUNCTION: 006db6f0
struct Param {
    unsigned char pad[0xe0];
    float* out;
};
struct Trail {
    void vf0F(int a, Param* b, int c);
};
void Trail::vf0F(int a, Param* b, int c) {
    *b->out = 1.0f;
}
