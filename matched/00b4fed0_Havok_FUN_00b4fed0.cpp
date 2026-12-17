// STATUS: MATCH
// FUNCTION: 00b4fed0
unsigned Havok_ReadAdvance(int off, char** pp) { char* p = *pp; *pp = p + 4; return *(unsigned*)(p + off); }
