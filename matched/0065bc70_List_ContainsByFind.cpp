// STATUS: MATCH
// DOES: [Network] Returns whether the list of users at offset 8 has the given one.
struct ListInner {
    int* FindNodeByKey48(unsigned* keyPtr, unsigned key);
};
struct ListOwner {
    char pad_0[8];
    ListInner inner;
    bool ContainsByFind(unsigned key);
};
// FUNCTION: 0065bc70
bool ListOwner::ContainsByFind(unsigned key) {
    ListInner* in = &inner;
    int* p = in->FindNodeByKey48(&key, key);
    return *p != (int)in + 0x60;
}
