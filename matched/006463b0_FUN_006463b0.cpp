// STATUS: MATCH
// DOES: [Network] Writes a LIVE user id into a message; an unset one takes one bit.
// NAME: Bitstream_WriteUserIdentifier
// Thiscall with one pointer arg: flag = (k->a48 == 0 && k->a4c == 0x80000000) as a byte on the stack;
// this->Check(&flag); if (!flag) this->Fix(k).
struct Key6463b0 {
    char pad_0[0x48];
    int a;               // +0x48
    unsigned b;          // +0x4c
};
struct Ctx6463b0 {
    void Check(unsigned char* f);
    void Fix(Key6463b0* k);
    void Run(Key6463b0* k);
};
// FUNCTION: 006463b0 ?Run@Ctx6463b0@@QAEXPAUKey6463b0@@@Z
void Ctx6463b0::Run(Key6463b0* k)
{
    unsigned char flag;
    if (k->a == 0 && k->b == 0x80000000u)
        flag = 1;
    else
        flag = 0;
    Check(&flag);
    if (!flag)
        Fix(k);
}
