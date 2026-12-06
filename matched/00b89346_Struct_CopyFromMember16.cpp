// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b89346
struct Arr16 { int v[16]; };
struct Blk {
    int pad[40];
    Arr16 data;
    void __thiscall Init();
    int __thiscall CopyTo(Arr16* dst);
};
int Blk::CopyTo(Arr16* dst)
{
    this->Init();
    *dst = data;
    return 0;
}
