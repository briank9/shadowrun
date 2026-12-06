// STATUS: MATCH
// FUNCTION: 0x00c0a880
extern unsigned char g_table_1166720;

int Table_LookupByteFlag(char* p)
{
    return *(&g_table_1166720 + *p);
}
