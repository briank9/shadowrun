// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Obj952140 {
    void Fn65cc60(unsigned char* flag);
    void Fn62eb40(int* p);
    void Fn952140(int* p);
};

// FUNCTION: 00952140
void Obj952140::Fn952140(int* p) {
    unsigned char flag = (*p == (int)0x80000000);
    Fn65cc60(&flag);
    if (!flag) Fn62eb40(p);
}
