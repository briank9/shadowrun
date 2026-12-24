// STATUS: MATCH
// DOES: [Network] Throws away the recorded changes that are older than a given number.
// NAME: Netlib_DiscardOldTransactions
struct Item {
    virtual ~Item();
    int pad[3];
    unsigned time;
};
struct Cutoff { unsigned time; bool all(); };
struct Queue {
    int pad[3];
    unsigned capacity;
    bool empty;
    unsigned tail, head;
    Item** items;
    void expire(Cutoff*);
};

// FUNCTION: 0063ebf0
void Queue::expire(Cutoff* cutoff) {
    while (!empty) {
        unsigned i = *(volatile unsigned*)&head;
        Item* item = items[i];
        if (!cutoff->all() && item->time >= cutoff->time)
            break;
        delete item;
        head = (head + 1) % capacity;
        empty = tail == head;
    }
}
