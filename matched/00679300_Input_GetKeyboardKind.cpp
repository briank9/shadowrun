// STATUS: MATCH
// DOES: [Input] Returns which kind of Japanese keyboard is connected (0 to 3), or 99 for all other keyboards.
extern "C" __declspec(dllimport) int __stdcall GetKeyboardType(int);
extern int Sys_IsNT();

// FUNCTION: 00679300
int Input_GetKeyboardKind() {
    int result = 99;
    if (GetKeyboardType(0) == 7) {
        switch ((GetKeyboardType(1) >> 8) & 0xff) {
        case 0:
            result = (GetKeyboardType(1) & 0xff) != 0;
            break;
        case 13:
            if ((GetKeyboardType(1) & 0xff) == 5)
                result = 1;
            else
                result = Sys_IsNT() ? 2 : 3;
            break;
        }
    }
    return result;
}
