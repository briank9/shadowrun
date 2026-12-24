// STATUS: MATCH
// DOES: [Rendering] Removes a part from a joint.
// NAME: Adept::JointElement::RemoveChild
namespace Adept {
struct Element {
    char pad[0x10];
    void* volatile parent;
    char pad14[0x1ac];
    void* volatile owner;
};
struct WeaponElement {
    char pad[0x1d4];
    Element** entries;
    int count;
    void vf0F(Element*);
};

// FUNCTION: 00518100
void WeaponElement::vf0F(Element* entry)
{
    for (int i = 0; i < count; ++i) {
        if (entries[i] == entry) {
            entries[i] = 0;
            break;
        }
    }
    entry->parent = 0;
    entry->owner = 0;
}
}
