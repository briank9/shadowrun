// STATUS: MATCH
// DOES: [Files] Returns whether no file request exists at the moment.
extern int g_flag;

// FUNCTION: 00474e10
int Global_IsNotSet(void)
{
    return 1 + ((g_flag != 0) ? -1 : 0);
}
