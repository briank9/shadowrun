// STATUS: MATCH
// FUNCTION: 0078ea80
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
