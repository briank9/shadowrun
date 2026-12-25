// STATUS: MATCH
// DOES: [Containers] Gives out an iterator to the first entry of the container.
// FUNCTION: 005b8ec0
struct Iter { void* owner; void* cur; void* end; };
struct Cont {
    char pad_0[4];
    void** head;
    void InitRange(Iter* it);
};
void Cont::InitRange(Iter* it) {
    it->cur = 0;
    it->end = 0;
    it->owner = this;
    it->cur = *head;
    it->end = head;
}
