// STATUS: MATCH
namespace Adept {
struct WeaponElement {
    char data[0x40];
    char value[0x192];
    unsigned char flags;
    WeaponElement** items;
    int count;
    void* vf19(int);
};

// FUNCTION: 00511680
void* WeaponElement::vf19(int index) {
    if (count > 1 && (flags & (1 << index))) {
        for (int i = 1; i < count; ++i) {
            WeaponElement* item = items[i];
            if (!(item->flags & (1 << index)))
                return item->value;
        }
        return value;
    }
    return value;
}
}
