// STATUS: MATCH
struct HkStrideObj {
    char pad_0[0x2];
    unsigned short stride;
    char* Element();
};

// FUNCTION: 00bdcfc0
char* HkStrideObj::Element()
{
    return (char*)this + 0x14 + ((unsigned int)stride << 6);
}
