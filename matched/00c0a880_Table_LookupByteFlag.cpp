// STATUS: MATCH
// DOES: [Physics] Returns the byte at place the byte behind the argument of the global table at 01166720; used by Havok_Img_BlendPixelRows and 4 more functions.
// FUNCTION: 0x00c0a880
extern unsigned char g_table_1166720;

int Table_LookupByteFlag(char* p)
{
    return *(&g_table_1166720 + *p);
}
