// STATUS: 0.0% empty counting loop (4 iterations, no body). Every optimising flag set deletes the loop
// (ours 1 byte 'ret'); /Od keeps it but with a stack counter. The original keeps a register counter.
// FUNCTION: 0065ff60
void FUN_0065ff60() {
    for (unsigned int i = 0; i < 4; i++) {
    }
}
