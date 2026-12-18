// STATUS: MATCH
extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
// FUNCTION: 0098937b
unsigned long F() { return __readfsdword(0x18); }
