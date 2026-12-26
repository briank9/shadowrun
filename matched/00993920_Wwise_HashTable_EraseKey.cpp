// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls AkHashList_Remove_009938a0 with the argument; used by Wwise__Event_PostMessageWithPayload.
void Callee();

// FUNCTION: 00993920
void Wwise_HashTable_EraseKey() {
    Callee();
}
