// STATUS: 46.0% global pushed from memory (cl loads it to eax); original shares one return block for the null path
// FUNCTION: 00b82043
extern void* g_6628_handle;
struct Ent { char pad_0[0xc]; int f0c; int f10; };
Ent* __stdcall Find_6628(void* a, void* h);
int __stdcall Get_6628(void* a, int* out)
{
    int r = -1;
    Ent* e = Find_6628(a, g_6628_handle);
    if (e != 0) {
        if (out != 0) *out = e->f10;
        r = e->f0c;
    }
    return r;
}
