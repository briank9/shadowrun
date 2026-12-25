// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0xc of the object to zero and copies the first float of the given record to offset 8 of the object.
struct Sample8 {
    char pad_0[8];
    float f8;
    unsigned char b_c;
    void SetFromPtr(const float* src);
};

// FUNCTION: 00801440
void Sample8::SetFromPtr(const float* src)
{
    b_c = 0;
    f8 = *src;
}
