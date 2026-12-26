// STATUS: MATCH
// DOES: [Containers] Appends a transform to a list.
// NAME: hkArray_PushBackTransform_00b64750
struct Base {
    char data[0x50];
    void Assign(const Base&);
};
struct Member {
    char data[0x40];
    void Assign(const Member&);
};
struct Item : Base {
    Member member;
    void Assign(const Item& other) {
        Base::Assign(other);
        member.Assign(other.member);
    }
};
struct Vector {
    Item* data;
    int count;
    int capacityAndFlags;
    void PushBack(const Item&);
};
extern void Grow(Vector*, unsigned);

// FUNCTION: 00b64750
void Vector::PushBack(const Item& item) {
    if (count == (capacityAndFlags & 0x3fffffff))
        Grow(this, sizeof(Item));
    data[count++].Assign(item);
}
