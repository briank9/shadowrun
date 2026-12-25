// STATUS: MATCH
// DOES: [Audio] Plays a sound event by its number, without a function that is called back.
// FUNCTION: 0x0098d760
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern unsigned long PostEventFull(unsigned long, unsigned long, unsigned long, void*, void*, void*);
unsigned long PostEvent(unsigned long a, unsigned long b, void* c) {
    return PostEventFull(a, b, 0, 0, 0, c);
}
