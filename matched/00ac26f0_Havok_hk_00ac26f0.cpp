// STATUS: MATCH (from twin 00ac2760)
// DOES: [Physics] Adds a listener for contacts to a body, in a free place when there is one.
// NAME: hkEntity_addCollisionListener
struct Vector;
extern void grow(Vector*, int);
struct Vector {
    void** data;
    unsigned short size, capacity;
    int freeSlot() const {
        for (int i = 0; i < size; ++i)
            if (!data[i])
                return i;
        return -1;
    }
    void append(void* value) {
        if (size == (capacity & 0x3FFF))
            grow(this, sizeof(void*));
        data[size] = value;
        ++size;
    }
};
struct Owner {
    char npad2[8]; char pad[0x1D0];
    Vector slots;
    void insert(void*);
};

// FUNCTION: 00ac26f0
void Owner::insert(void* value) {
    int index = slots.freeSlot();
    if (index >= 0)
        slots.data[index] = value;
    else
        slots.append(value);
}
