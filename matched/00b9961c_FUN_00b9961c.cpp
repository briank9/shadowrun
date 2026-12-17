// STATUS: MATCH (from scratch: stdcall, (hi << 16) | lo from two unsigned short args)
// FUNCTION: 00b9961c
unsigned __stdcall F_00b9961c(unsigned short lo, unsigned short hi) { return ((unsigned)hi << 16) | lo; }
