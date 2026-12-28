// STATUS: MATCH
// DOES: [Debug] Sets six debug switches of the network at once to the same value.
// NAME: NetDebug_SetAllSwitches
#include <string.h>
#pragma intrinsic(memset)
extern unsigned char g_buf[6];
// FUNCTION: 004f5e70
void Global_FillBytePair(int b)
{
    memset(g_buf, b, 6);
}
