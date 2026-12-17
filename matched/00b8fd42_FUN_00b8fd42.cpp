// STATUS: 39.1% the this-pointer copy (mov eax,ecx; add ecx,[eax]) and the lea form for idx*12 differ; original loads idx first and imul eax,eax,12
// FLAGS: /O1 /Gy
struct Elem {
    int a;
    int b;
    int c;
    void Destroy(int x);
};
struct Pool {
    Elem* base;
    void FUN_00b8fd42(int idx, int arg);
};

// FUNCTION: 00b8fd42
void Pool::FUN_00b8fd42(int idx, int arg)
{
    base[idx].Destroy(arg);
}
