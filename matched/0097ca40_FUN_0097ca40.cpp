// STATUS: MATCH
// DOES: [Network] Clears the data about the look of a character.
// NAME: BipedVisualData_Clear
struct Rec {
    char pad_0[0x1b];
    void Zero();
};

// FUNCTION: 0097ca40
void Rec::Zero()
{
    *(volatile unsigned char*)((char*)this + 0x13) = 0;
    *(volatile unsigned int*)((char*)this + 0x0) = 0;
    *(volatile unsigned int*)((char*)this + 0x4) = 0;
    *(volatile unsigned char*)((char*)this + 0x14) = 0;
    *(volatile unsigned char*)((char*)this + 0x15) = 0;
    *(volatile unsigned char*)((char*)this + 0x16) = 0;
    *(volatile unsigned int*)((char*)this + 0x8) = 0;
    *(volatile unsigned char*)((char*)this + 0x17) = 0;
    *(volatile unsigned char*)((char*)this + 0x18) = 0;
    *(volatile unsigned char*)((char*)this + 0x19) = 0;
    *(volatile unsigned char*)((char*)this + 0x1a) = 0;
    *(volatile unsigned int*)((char*)this + 0xc) = 0;
    *(volatile unsigned char*)((char*)this + 0x10) = 0;
    *(volatile unsigned char*)((char*)this + 0x11) = 0;
    *(volatile unsigned char*)((char*)this + 0x12) = 0;
}
