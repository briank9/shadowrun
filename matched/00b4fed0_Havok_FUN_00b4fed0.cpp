// STATUS: MATCH
// DOES: [Physics] Adds 4 to the value behind the second argument and returns the value at the address the old value behind the second argument plus the first argument.
// NAME: Havok_Value_Advance_00b4fed0
// FUNCTION: 00b4fed0
unsigned Havok_ReadAdvance(int off, char** pp) { char* p = *pp; *pp = p + 4; return *(unsigned*)(p + off); }
