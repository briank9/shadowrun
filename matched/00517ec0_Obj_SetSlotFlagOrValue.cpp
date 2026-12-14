// STATUS: 24.8% Compiler duplicates the mask shift and keeps the slot value in CX
struct Object {
    char pad[0x1D0];
    unsigned short value;
    unsigned char flags;
    void setSlot(unsigned short, int);
};

// FUNCTION: 00517ec0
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
