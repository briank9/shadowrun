// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Memory] Checks whether the blocks of a memory page are undamaged.
// NAME: HeapPage::Validate
struct Slot { unsigned short a; unsigned short b; };

struct Table {
    char pad_0[0xc];
    char* data;
    unsigned short stride;
    unsigned short count;
    char pad_14[0x5c - 0x14];
    Slot slots[1];
    bool Validate();
};

// FUNCTION: 0048a7e0
bool Table::Validate()
{
    bool ok = true;
    char* entry = data;
    Slot* slot = slots;
    for (unsigned int i = 0; i < count; i++) {
        if (slot->b > stride) {
            ok = false;
        } else if (slot->a > count) {
            ok = false;
        } else {
            unsigned char used = *entry;
            if (used) {
                if (slot->a != count) {
                    ok = false;
                } else {
                    int* m = (int*)(entry + slot->b + 1);
                    if (*m != 0x50414548)
                        ok = false;
                }
            } else if (used) {
                ok = false;
            }
        }
        slot++;
        entry += stride;
    }
    return ok;
}
