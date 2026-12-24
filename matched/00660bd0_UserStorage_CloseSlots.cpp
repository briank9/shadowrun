// STATUS: MATCH (hkBool top-test loop, /O2 not /O1: add edi,1)
// FLAGS: /O2 /Gy
// DOES: [Network] Closes the files on LIVE of all four local users.
// NAME: Netlib::UserStorageManager::Shutdown
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
struct UserSlot {
    char pad_0[0xd60];
    char flag;
    char pad_d61[7];
    void UserStorage_Close(void);
};
struct UserStorage {
    char pad_0[8];
    UserSlot slots[4];
    void UserStorage_CloseSlots(void);
};
// FUNCTION: 00660bd0
void UserStorage::UserStorage_CloseSlots(void) {
    unsigned i = 0;
    UserSlot* p = slots;
    hkBool done = false;
    do {
        if (done) break;
        if (!(i < 4)) { done = true; continue; }
        if (p->flag != 0) p->UserStorage_Close();
        i++;
        p++;
    } while (true);
}
