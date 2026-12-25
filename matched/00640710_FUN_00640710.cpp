// STATUS: MATCH
// DOES: [Network] Writes a 64-bit number that may be unset into a message: one bit that is 1 when it is unset, and 32 bits of the number only when it is set.
// Thiscall with one pointer arg: flag = (k->a == 0 && k->b == 0x80000000) as a byte on the stack; this->Check(&flag);
// if (!flag) this->Fix(k).
struct Key640710 {
    int a;
    unsigned b;
};
struct Ctx640710 {
    void Check(unsigned char* f);
    void Fix(Key640710* k);
    void Run(Key640710* k);
};
// FUNCTION: 00640710 ?Run@Ctx640710@@QAEXPAUKey640710@@@Z
void Ctx640710::Run(Key640710* k)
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
