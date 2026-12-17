// STATUS: MATCH (from scratch: element address = base + idx*8, stored through out pointer)
struct E8 {
    int a;
    int b;
};

struct Tbl8 {
    E8* f_0;
    void FUN_0045da30(E8** out, int idx);
};

// FUNCTION: 0045da30
void Tbl8::FUN_0045da30(E8** out, int idx)
{
    *out = f_0 + idx;
}
