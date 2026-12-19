// STATUS: 25.7% (24.8->25.7%); flipped outer if (index == -1 || index == -2) with unsigned char mask cast
struct Object {
    char pad[0x1D0];
    unsigned short value;
    unsigned char flags;
    void setSlot(unsigned short, int);
};

// FUNCTION: 00517ec0
void Object::setSlot(unsigned short next, int index) {
    if (index == -1 || index == -2) {
        if (next == 0xFFFF)
            flags = 0xFF;
        else {
            value = next;
            flags = 0;
        }
    } else if (next == 0xFFFF)
        flags |= (unsigned char)(1 << index);
    else {
        value = next;
        flags &= (unsigned char)~(1 << index);
    }
}
