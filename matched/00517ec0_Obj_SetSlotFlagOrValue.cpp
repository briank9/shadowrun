// STATUS: MATCH
// DOES: [Physics] Sets the material number of an object (0xffff means none) for one of its parts, or for all parts when the number is -1 or -2.
struct Object {
    char pad[0x1D0];
    unsigned short value;
    unsigned char flags;
    void setSlot(unsigned short, int);
    void SetFlag(int i, bool b) { if (b) flags |= (unsigned char)(1 << i); else flags &= (unsigned char)~(1 << i); }
};

// FUNCTION: 00517ec0
void Object::setSlot(unsigned short next, int index) {
    if (index == -1 || index == -2) {
        if (next == 0xFFFF)
            flags = 0xFF;
        else {
            flags = 0;
            value = next;
        }
    } else {
        SetFlag(index, next == 0xFFFF);
        if (next != 0xFFFF) value = next;
    }
}
