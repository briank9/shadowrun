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
