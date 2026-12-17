// STATUS: MATCH (unlisted_3871: static bool store from a compare)
extern int g_StaticInit_00ee3be0_src;
extern char g_StaticInit_00ee3be0_dst;

// FUNCTION: 00ee3be0
void StaticInit_00ee3be0()
{
    g_StaticInit_00ee3be0_dst = (g_StaticInit_00ee3be0_src == 1);
}
