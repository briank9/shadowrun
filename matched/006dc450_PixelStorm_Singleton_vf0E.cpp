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
