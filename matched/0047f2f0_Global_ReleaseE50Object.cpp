// STATUS: MATCH
// DOES: [Debug] Writes out the text log, closes it and clears the pointer to it.
struct LogObj {
    virtual void Release(int flags);   // slot 0: scalar deleting dtor
    void FlushBuffers();
};

extern LogObj* DAT_01268e50;

// FUNCTION: 0047f2f0
void Log_ShutdownGlobal() {
    if (DAT_01268e50 != 0) {
        DAT_01268e50->FlushBuffers();
        if (DAT_01268e50 != 0) {
            DAT_01268e50->Release(1);
        }
        DAT_01268e50 = 0;
    }
}
