// STATUS: MATCH
// DOES: [Debug] Closes the present page of the text log, when there is one.
// FUNCTION: 0047f330
struct Spooler_Obj {
    void AllocBuffer(int n);
};

extern Spooler_Obj* g_pending_flag;

void __cdecl Flush_IfPending()
{
    if (g_pending_flag != 0) {
        g_pending_flag->AllocBuffer(0);
    }
}
