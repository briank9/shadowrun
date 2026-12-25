// STATUS: MATCH
// DOES: [Core] Returns whether the flag at 0x110109c is set, the value at 0x110128c is zero and the one at 0x1101278 is not.
extern char g_netFlag;
extern int g_netHandleA;
extern int g_netHandleB;
// FUNCTION: 00727840
int Net_IsSessionActive(void) {
    if (g_netFlag == 0 || g_netHandleA != 0 || g_netHandleB == 0) {
        return 0;
    }
    return 1;
}
