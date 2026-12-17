// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Obj69be30 {
    void Fn65cc60(unsigned char* flag);
    void Fn6a44a0(char* p);
    void Fn69be30(char* p);
};

// FUNCTION: 0069be30
void Obj69be30::Fn69be30(char* p) {
    unsigned char flag = (*(int*)(p + 0x44) == (int)0x80000000);
    Fn65cc60(&flag);
    if (!flag) Fn6a44a0(p);
}
