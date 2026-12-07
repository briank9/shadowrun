// STATUS: 42.1% loop walks the list; register allocation differs (ours uses edx for the walking pointer, original eax; cmp order too)
struct ULI {
    int next;
    void Unlink();
};
extern ULI g_uliHead_195aac8;
// FUNCTION: 00988c9a
void ULI::Unlink() {
    ULI* p = &g_uliHead_195aac8;
    int v = g_uliHead_195aac8.next;
    while (v != 0) {
        int n = p->next;
        if ((ULI*)n == this) goto found;
        p = (ULI*)n;
        v = p->next;
    }
    if ((ULI*)p->next == this) {
    found:
        p->next = this->next;
    }
}
