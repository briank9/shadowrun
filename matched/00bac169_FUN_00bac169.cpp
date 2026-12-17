// FLAGS: /O1 /Gy
// STATUS: MATCH
void __stdcall Api_00bac169(int a, int b);

// FUNCTION: 00bac169
void FUN_00bac169(int a)
{
    Api_00bac169(a, 1);
    __debugbreak();
}
