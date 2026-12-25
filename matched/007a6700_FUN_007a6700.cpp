// STATUS: MATCH
// DOES: [Lights] Puts a place back into a store: hangs it in front of the chain of free places at offset 0x2b0 and counts it.
// free-list push: arr[idx] = head; head = idx; ++count
struct FL { char pad_0[0x2b0]; int* arr; char pad_1[4]; int head; int count; void Push(int idx); };
// FUNCTION: 007a6700
void FL::Push(int idx) {
    count++;
    int old = head;
    arr[idx] = old;
    head = idx;
}
