// STATUS: MATCH (unlisted batch unlisted_3654)
// DOES: [Physics] If the first argument is at most the second argument, returns the second argument; otherwise returns the first argument.
// FUNCTION: 00ad0840
int FUN_00ad0840(int a, int b) { return a > b ? a : b; }
