// STATUS: MATCH
struct Obj {
    char pad_0[0x1f1];
    unsigned char f1f1;
    unsigned char f1f2;
    char pad_1f3[3];
    unsigned char f1f6;
    void ClearFlags1F1();
};
// FUNCTION: 0069b9c0
void Obj::ClearFlags1F1()
{
    f1f1 = 0;
    f1f2 = 0;
    f1f6 = 0;
}
