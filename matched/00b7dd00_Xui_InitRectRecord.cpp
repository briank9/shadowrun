// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b7dd00
void __stdcall Xui_InitRectRecord(int* p, int a, int b, int c, int d, int flag)
{
    p[0] = 2;
    p[1] = a;
    p[2] = c;
    if (flag != 0) {
        p[4] = a;
        p[5] = c;
    }
    p[10] = p[10] | 1;
    p[3] = d;
    p[11] = b - a;
}
