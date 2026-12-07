// STATUS: MATCH
struct ThreeSubHost {
    void Init_ZeroAndReserve32(int p);
    void Init_ZeroAndAllocate16(int p);
    void Wrap_BitStreamReadCode3(int p);
    void Reset_ThreeSubobjects(int param_1);
};

// FUNCTION: 00652bb0
void ThreeSubHost::Reset_ThreeSubobjects(int param_1)
{
    Init_ZeroAndReserve32(param_1 + 0x48);
    Init_ZeroAndAllocate16(param_1 + 0x50);
    Wrap_BitStreamReadCode3(param_1 + 0x44);
    *(unsigned char*)(param_1 + 4) = 0;
}
