// STATUS: MATCH
// DOES: [Core] Runs all functions of the list from 0x1050348 to 0x1050448, one after the other.
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
typedef void (*CallbackFn)();
extern CallbackFn g_callbackTable_1050348[];
extern char g_callbackTableEnd_1050448;
// FUNCTION: 00989edc
void Callbacks_RunRegistered(void) {
    CallbackFn* p = g_callbackTable_1050348;
    CallbackFn* end = (CallbackFn*)&g_callbackTableEnd_1050448;
    if (p < end) {
        do {
            CallbackFn f = *p;
            if (f != 0) f();
            p++;
        } while (p < end);
    }
}
