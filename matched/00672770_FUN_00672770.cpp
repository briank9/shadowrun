// STATUS: MATCH (returns the callee's result (add esp,4 not pop ecx))
// DOES: [Input] Updates the mouse pointer with the argument 1.
int FUN_00672140(int v);

// FUNCTION: 00672770
int FUN_00672770()
{
    return FUN_00672140(1);
}
