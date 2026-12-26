// STATUS: MATCH (unlisted batch unlisted_3654)
// DOES: [Physics] If the low byte of the first argument is less than the low byte of the second argument, returns the first argument; otherwise returns the low byte of the second argument.
// FUNCTION: 00ad0700
unsigned char FUN_00ad0700(unsigned char a, unsigned char b) { return a < b ? a : b; }
