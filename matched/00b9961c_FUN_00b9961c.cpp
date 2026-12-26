// STATUS: MATCH (from scratch: stdcall, (hi << 16) | lo from two unsigned short args)
// DOES: [UI] Returns the second argument times 65536 combined with the first argument.
// NAME: Xui_Get_Computed_00b9961c
// FUNCTION: 00b9961c
unsigned __stdcall F_00b9961c(unsigned short lo, unsigned short hi) { return ((unsigned)hi << 16) | lo; }
