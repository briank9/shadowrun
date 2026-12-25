// STATUS: MATCH
// DOES: [Network] Counts a number on, from 1 to 255, and returns the new one.
struct CounterList {
    int unused;
    void PushBackAlloc(unsigned int** p);
};
struct Counter {
    unsigned int counter;
    CounterList list_4;
    void NextIdByte(unsigned int* p);
};
// FUNCTION: 00667b70
void Counter::NextIdByte(unsigned int* p) {
    unsigned int old = counter;
    counter = (old + 1) & 0xff;
    p[1] = old;
    list_4.PushBackAlloc(&p);
}
