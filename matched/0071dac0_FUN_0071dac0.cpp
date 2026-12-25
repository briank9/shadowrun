// STATUS: MATCH (cdecl tail-less call with one arg, stdcall wrapper)
// DOES: [Network] Sends the full state of the match to the given player.
void __cdecl FUN_0093b1a0(int a);

// FUNCTION: 0071dac0
void __stdcall FUN_0071dac0(int a) {
    FUN_0093b1a0(a);
}
