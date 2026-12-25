// STATUS: MATCH
// NAME: BitstreamTest_RunAll
// DOES: [Debug] Runs the test of the packing of network messages 1000 times.
void __cdecl Helper631da0(int i);

// FUNCTION: 00631e70
void __cdecl F631e70() {
    for (int i = 0; i < 1000; i++) Helper631da0(i);
}
