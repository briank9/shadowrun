// STATUS: MATCH
// FUNCTION: 005bdde0
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Returns the health of the character as a part of its range, from three numbers of the emotion object at offset 0x1d8.
// NAME: gaia::MoverAI::GetHealthShare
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
