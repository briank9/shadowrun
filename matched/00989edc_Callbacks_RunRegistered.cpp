// STATUS: 18.9% pre-check loop shape right; original keeps the end pointer in edi (ours compares against the global address)
typedef void (*CallbackFn)();
extern CallbackFn g_callbackTable_1050348[];
extern char g_callbackTableEnd_1050448;
// FUNCTION: 00989edc
void Callbacks_RunRegistered(void) {
    CallbackFn* end = (CallbackFn*)&g_callbackTableEnd_1050448;
    CallbackFn* p = g_callbackTable_1050348;
    while (p < end) {
        if (*p != 0) {
            (*p)();
        }
        p++;
    }
}
