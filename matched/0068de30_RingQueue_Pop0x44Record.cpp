// STATUS: MATCH
struct Payload { unsigned words[16]; };
struct Record {
    unsigned id;
    Payload data;
};
struct RingQueue {
    char reserved[0x12c4];
    Record* records;
    unsigned end, head, count;
    bool Pop(Record&);
};

// FUNCTION: 0068de30
bool RingQueue::Pop(Record& out) {
    if (count) {
        Record& item = records[head];
        out.id = item.id;
        out.data = item.data;
        head = (head + 1) % 20;
        --count;
        return true;
    }
    return false;
}
