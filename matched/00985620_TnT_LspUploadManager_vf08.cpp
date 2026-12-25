// STATUS: MATCH
// DOES: [Network] Runs virtual function 8 of the base class and lets go of the session after that; false when there is no address; virtual function 8 of TnT::LspUploadManager.
// FUNCTION: 00985620
struct UploadManagerBase {
    unsigned char vf08(int p);
};
struct Session {
    void Session_ReleaseHandleLocked();
};
struct LspUploadManager {
    char pad_0[0xbc];
    Session sess_bc;
    unsigned char Net_FormatIpAddress();
    unsigned char vf08(int p);
};
unsigned char LspUploadManager::vf08(int p) {
    unsigned char c = Net_FormatIpAddress();
    if (c == 0) {
        return 0;
    }
    unsigned char r = ((UploadManagerBase*)this)->vf08(p);
    sess_bc.Session_ReleaseHandleLocked();
    return r;
}
