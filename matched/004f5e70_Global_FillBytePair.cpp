#include <string.h>
#pragma intrinsic(memset)
extern unsigned char g_buf[6];
// FUNCTION: 004f5e70
void Global_FillBytePair(int b)
{
    memset(g_buf, b, 6);
}
