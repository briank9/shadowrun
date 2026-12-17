// FUNCTION: 00bc5ee0
struct Pool5ee0 {
    char pad[8];
    void* head;
    void* Pop();
};
void* Pool5ee0::Pop() {
    void* r = head;
    if (r == 0) {
        return 0;
    }
    head = *(void**)r;
    return (char*)r + 0x10;
}
