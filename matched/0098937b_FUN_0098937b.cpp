// STATUS: MATCH
// DOES: [Core] Returns the address of the block that Windows keeps for the running thread.
extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
// FUNCTION: 0098937b
unsigned long F() { return __readfsdword(0x18); }
