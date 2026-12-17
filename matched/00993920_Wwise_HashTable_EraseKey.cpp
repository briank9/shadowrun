// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
void Callee();

// FUNCTION: 00993920
void Wwise_HashTable_EraseKey() {
    Callee();
}
