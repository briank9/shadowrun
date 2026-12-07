// STATUS: 21.4% the 4-slot loop: original keeps the counter from 0 up with the test at the top (jae) and no call on the flagged path; ours rotates or counts down
// FLAGS: /O1 /Gy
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
    int i = 0;
    char* p = (char*)this + 8;
    do {
        if (*(p + 0xd60) != 0) ((UserSlot*)p)->UserStorage_Close();
        i = i + 1;
        p = p + 0xd68;
    } while (i < 4);
}
