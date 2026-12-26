// STATUS: MATCH (unlisted batch unlisted_3655)
// DOES: [Physics] If the first argument is at least the second argument, returns the second argument; otherwise returns the first argument.
// FUNCTION: 00ad5460
int FUN_00ad5460(int a, int b) { return a < b ? a : b; }
