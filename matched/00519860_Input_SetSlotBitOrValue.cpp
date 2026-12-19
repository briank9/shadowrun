// STATUS: 25%
// FLAGS: /O1 /Gy /EHsc /arch:SSE2 /MD
struct Object {
    char pad[0x168];
    unsigned short value;
    unsigned char flags;
    void setSlot(unsigned short, int);
};

// FUNCTION: 00519860
void Object::setSlot(unsigned short next, int index) {
    if (index != -1 && index != -2) {
        if (next == 0xFFFF)
            flags |= 1 << index;
        else {
            value = next;
            flags &= ~(1 << index);
        }
    } else if (next == 0xFFFF)
        flags = 0xFF;
    else {
        flags = 0;
        value = next;
    }
}
