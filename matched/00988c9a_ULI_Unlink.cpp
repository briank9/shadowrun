// STATUS: MATCH
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct ULI {
    int next;
    void Unlink();
};
extern ULI g_uliHead_195aac8;
// FUNCTION: 00988c9a
void ULI::Unlink() {
    ULI* p = &g_uliHead_195aac8;
    while (p->next != 0) {
        if ((ULI*)p->next == this) goto found;
        p = (ULI*)p->next;
    }
    if ((ULI*)p->next == this) {
    found:
        p->next = this->next;
    }
}
