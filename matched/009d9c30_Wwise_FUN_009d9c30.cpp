// STATUS: MATCH (unlisted batch unlisted_3644)
// DOES: [Containers] Returns the number of entries of 4 bytes from the value in the global 0195b458 to the value in the global 0195b45c; virtual function 02 in the vtable 00f6583c.
// NAME: Wwise_List_Count_009d9c30
extern int* g_195b45c;
extern int* g_195b458;

// FUNCTION: 009d9c30
int FUN_009d9c30() { return g_195b45c - g_195b458; }
