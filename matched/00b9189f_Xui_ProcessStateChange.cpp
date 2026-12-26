// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Draws the picture of an image: a rectangle with the brush, or fits the scene that serves as picture.
// NAME: XuiImageSource_OnRender
struct Buf { int a[4]; };
struct Msg {
    char pad_0[8];
    int f8;
    char pad_c[4];
    int* f10;
};
void __stdcall Input_DispatchChecked(int h, int* p, Buf* b);
void __stdcall Wrap_ObjCopyAndRelease(int h, int* p, Buf* b);
int __stdcall Wrap_NullCheckSetHandler(int p, int a, int b);
int __stdcall Wrap_NullCheckCall3db8(int p, void* a);

struct Obj {
    char pad_0[0xc];
    char fc[0x68];
    int f74;
    char pad_78[8];
    unsigned f80;
    int f84;
    int Flush(int h);
    int ApplyLayout(int h);
    int ProcessStateChange(int h, Msg* m);
};

// FUNCTION: 00b9189f
int Obj::ProcessStateChange(int h, Msg* m)
{
    int* p = m->f10;
    int v = *p;
    switch (f74) {
    case 1: {
        Buf b;
        m->f8 = 1;
        Input_DispatchChecked(h, p, &b);
        if (Flush(h) >= 0 && f84 != 0) {
            Wrap_NullCheckSetHandler(v, f84, f80 | 10);
            Wrap_NullCheckCall3db8(v, fc);
        }
        Wrap_ObjCopyAndRelease(h, p, &b);
        break;
    }
    case 2: {
        int r = ApplyLayout(h);
        if (r < 0)
            return r;
        break;
    }
    }
    return 0;
}
