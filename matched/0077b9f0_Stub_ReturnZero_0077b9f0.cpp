// STATUS: MATCH (switch (a) returning 0 for case 0/1/default)
// DOES: [Network] Always returns zero, whatever the argument is.
// FUNCTION: 0077b9f0
int Stub_ReturnZero_0077b9f0(int a) { switch (a) { case 0: return 0; case 1: return 0; default: return 0; } }
