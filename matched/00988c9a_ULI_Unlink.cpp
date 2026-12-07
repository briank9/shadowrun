// STATUS: 0% pending
struct ULI {
    ULI* next;
    void Unlink();
};
extern ULI g_uliHead_195aac8;
// FUNCTION: 00988c9a
void ULI::Unlink() {
    ULI* p = &g_uliHead_195aac8;
    if (g_uliHead_195aac8.next != 0) {
        do {
            ULI* n = p->next;
            if (n == this) goto found;
            p = n;
        } while (p->next != 0);
    }
    if (p->next == this) {
    found:
        p->next = this->next;
    }
}
