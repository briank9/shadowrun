// STATUS: MATCH
// DOES: [Containers] Returns how many entries a ring buffer has; the flag at offset 4 tells an empty one from a full one.
struct RingBuffer {
    unsigned int size;
    unsigned char flag;
    char pad_0[3];
    unsigned int head;
    unsigned int tail;
    unsigned int GetAvailableCount();
};
// FUNCTION: 00654f40
unsigned int RingBuffer::GetAvailableCount() {
    if (flag == 0 && head == tail) {
        return size;
    }
    return (head - tail + size) % size;
}
