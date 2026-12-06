// STATUS: MATCH
struct SrGameDataPipe {
    char pad_0[0x10];
    int f10;
    void __thiscall Helper(int a, int b);
    void __thiscall vf07(int a, int b);
};

// FUNCTION: 00760260
void __thiscall SrGameDataPipe::vf07(int a, int b)
{
    Helper(a, b);
    f10 = a;
}
