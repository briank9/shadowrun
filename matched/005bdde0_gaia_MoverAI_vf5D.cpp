// FUNCTION: 005bdde0
// FLAGS: /O2 /Gy /EHsc
struct Inner {
    unsigned char pad[0x138];
    float a;
    float b;
    float c;
};
struct MoverAI {
    unsigned char pad[0x1d8];
    Inner* inner;
    float vf5D();
};
float MoverAI::vf5D() {
    return inner->a / (inner->b - inner->c);
}
