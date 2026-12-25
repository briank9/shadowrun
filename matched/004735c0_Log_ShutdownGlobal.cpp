// STATUS: MATCH
// DOES: [Debug] Writes out the binary log, closes it and clears the pointer to it.
struct LogObj {
    virtual void Release(int flags);   // slot 0: scalar deleting dtor
    void FlushBuffers();
};

extern LogObj* DAT_01268d40;

// FUNCTION: 004735c0
void Log_ShutdownGlobal() {
    if (DAT_01268d40 != 0) {
        DAT_01268d40->FlushBuffers();
        if (DAT_01268d40 != 0) {
            DAT_01268d40->Release(1);
        }
        DAT_01268d40 = 0;
    }
}
