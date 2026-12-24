// STATUS: MATCH
// DOES: [Network] Takes an unused question object out of the store.
// NAME: Netlib::QosProberPool::Take
// thiscall: pop the next entry from a 99-slot pointer queue (count at +0), clear the slot, mark the item,
// return it (0 when the queue is empty).
struct QItem {
    char pad_0[8];
    unsigned char flag;                                // +0x8
};
struct Queue {
    unsigned head;                                     // +0x0
    QItem* items[99];                                  // +0x4
    QItem* Take();
};

// FUNCTION: 00653910
QItem* Queue::Take() {
    unsigned h = head;
    QItem* r = 0;
    if (h < 99) {
        r = items[h];
        items[h] = 0;
        head++;
        r->flag = 1;
    }
    return r;
}
