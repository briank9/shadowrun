// STATUS: 92.6% zero-fill block; the byte store to +1 is placed before the first float store in the original
// FLAGS: /O2 /Gy /EHsc
struct Blk {
    unsigned char a;
    unsigned char b;
    void Reset();
};

// FUNCTION: 00ad4c60
void Blk::Reset() {
    float z = 0.0f;
    a = 1;
    b = 1;
    *(float*)((char*)this + 0x3c) = z;
    *(float*)((char*)this + 0x38) = z;
    *(float*)((char*)this + 0x34) = z;
    *(float*)((char*)this + 0x30) = z;
    *(float*)((char*)this + 0x1c) = z;
    *(float*)((char*)this + 0x18) = z;
    *(float*)((char*)this + 0x14) = z;
    *(float*)((char*)this + 0x10) = z;
    *(float*)((char*)this + 0x2c) = z;
    *(float*)((char*)this + 0x28) = z;
    *(float*)((char*)this + 0x24) = z;
    *(float*)((char*)this + 0x20) = z;
    *(float*)((char*)this + 0x4c) = z;
    *(float*)((char*)this + 0x48) = z;
    *(float*)((char*)this + 0x44) = z;
    *(float*)((char*)this + 0x40) = z;
    *(float*)((char*)this + 0x50) = z;
    *(float*)((char*)this + 0x54) = z;
    *(float*)((char*)this + 0x58) = z;
    *(float*)((char*)this + 0x5c) = z;
    *(float*)((char*)this + 0x60) = z;
    *(float*)((char*)this + 0x64) = z;
    *(float*)((char*)this + 0x68) = z;
    *(float*)((char*)this + 0x6c) = z;
    *(float*)((char*)this + 0x70) = z;
    *(float*)((char*)this + 0x74) = z;
    *(float*)((char*)this + 0x78) = z;
    *(float*)((char*)this + 0x7c) = z;
}
