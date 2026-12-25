// STATUS: MATCH
// DOES: [Rendering] Returns whether the graphics setting at 0x110128c is on or the one at 0x1101278 is off.
// Flag_CheckDeviceReady
extern int g_flag_110128c;
extern int g_flag_1101278;
// FUNCTION: 00576370
int Flag_CheckDeviceReady() {
    if (g_flag_110128c == 0 && g_flag_1101278 != 0) return 0;
    return 1;
}
