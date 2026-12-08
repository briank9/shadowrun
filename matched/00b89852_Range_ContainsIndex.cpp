// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b89852
int __stdcall Class_GetOrMinusOne(int p);
int __stdcall Query_IntOrZeroB(int p);

int __stdcall Range_ContainsIndex(int p1, int idx)
{
    int start = Class_GetOrMinusOne(p1);
    int len = Query_IntOrZeroB(p1);
    int r;
    if (idx < 0 || start < 0 || len <= 0 || idx < start || idx >= len + start)
        r = 0;
    else
        r = 1;
    return r;
}
