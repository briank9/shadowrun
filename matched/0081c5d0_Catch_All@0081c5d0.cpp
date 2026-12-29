// STATUS: 0% not attempted: SEH catch funclet that reads the parent frame through ebp+0x10 (Mem_FreeOrRelease(ebp+0x10, g) then _CxxThrowException); not expressible as a standalone function
// DOES: [Core] Error handler of another function: frees the memory block it had allocated and throws the error on.
// FUNCTION: 0081c5d0
