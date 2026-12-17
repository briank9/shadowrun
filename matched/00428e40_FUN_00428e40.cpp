// STATUS: MATCH
// FUNCTION: 00428e40
extern unsigned char g_flag_11b6406;
extern unsigned char g_flag_11b63ed;
extern unsigned char g_flag_11b63ee;
extern unsigned char g_flag_11b63e9;
void FUN_00428e40_Callee(int v);

void __stdcall FUN_00428e40(bool b)
{
    if (b) {
        g_flag_11b6406 = 1;
        g_flag_11b63ed = 1;
        g_flag_11b63ee = 1;
        g_flag_11b63e9 = 1;
        FUN_00428e40_Callee(1);
    }
}
