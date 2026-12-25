// STATUS: MATCH
// DOES: [Network] Stores the data and the size for the pipe and remembers the data at offset 0x10; virtual function 7 of sr::SrGameDataPipe.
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
