// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
unsigned int __stdcall Xui_BuildVisualTree(unsigned int a, unsigned int b, unsigned int* c, unsigned int d);

struct Tri3 {
    unsigned int a, b, c;
    void Obj_ReleaseAndClear3(void);
};

// FUNCTION: 00b9a3b7
unsigned int __stdcall Xui_BuildVisualTreeTemp(unsigned int param_1, unsigned int param_2, unsigned int param_3)
{
    Tri3 t;
    t.a = 0;
    t.b = 0;
    t.c = 0;
    unsigned int r = Xui_BuildVisualTree(param_1, param_2, (unsigned int*)&t, param_3);
    t.Obj_ReleaseAndClear3();
    return r;
}
