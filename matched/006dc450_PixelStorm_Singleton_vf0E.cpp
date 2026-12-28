// STATUS: MATCH
// DOES: [Particles] Sets a value of the given particle to 1 (at the address in its field 0xe0); virtual function 14 of the single particle.
// NAME: PixelStorm::Singleton::SetTextureStart
// FUNCTION: 006dc450
struct Param {
    unsigned char pad[0xe0];
    float* out;
};
struct Singleton {
    void vf0E(Param* b);
};
void Singleton::vf0E(Param* b) {
    *b->out = 1.0f;
}
