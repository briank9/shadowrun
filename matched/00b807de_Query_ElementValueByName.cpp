// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the data of a scene behind a menu handle, or 0.
// NAME: XuiScene_FromHandle
// FUNCTION: 00b807de
extern int g_QueryDefaultName;
int __stdcall Query_FindElement(int a, int name);
void __stdcall Resource_GetByHandle(int h, int* out);

int __stdcall Query_ElementValueByName(int a)
{
    int r = Query_FindElement(a, g_QueryDefaultName);
    int result = r;
    if (r != 0) {
        a = 0;
        Resource_GetByHandle(r, &a);
        result = a;
    }
    return result;
}
