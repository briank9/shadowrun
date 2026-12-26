// STATUS: MATCH
// DOES: [Containers] Puts a job (128 bytes) at the end of a queue in a ring; doubles the room when it is full.
// NAME: hkQueue_Enqueue
struct Record {
    unsigned data[32];
};

struct Ring {
    Record* buffer;
    int capacity;
    int start;
    int end;
    int count;

    void Grow(int);
    void PushRecord32(const Record&);
};

// FUNCTION: 00bda8b0
void Ring::PushRecord32(const Record& record)
{
    if (count >= capacity) {
        if (!capacity)
            Grow(8);
        else
            Grow(capacity * 2);
    }
    if (end == capacity)
        end = 0;
    buffer[end] = record;
    ++end;
    ++count;
}
