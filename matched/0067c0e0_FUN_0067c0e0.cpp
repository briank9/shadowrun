// STATUS: MATCH
// FUNCTION: 0067c0e0
struct Obj {
    char pad_0[0x130];
    int state;
    char pad_134[8];
    unsigned char flag;
    void Flush();
    void Start();
};
void Obj::Start()
{
    if (flag == 0 && state != 1) {
        state = 1;
        Flush();
    }
}
