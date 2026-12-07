// STATUS: 55.6% original keeps lea ecx,[esi+0x1158] and cmp [ecx],al (2 bytes longer); ours folds the field address. Tail jmp to base vf0C matches.
extern int g_0153b258;                                  // DAT_0153b258
void MirroredSession_Close();                           // 0x00686920
struct Netlib_DyconetConnection {
    void vf0C();                                        // 0x0064dfc0
};
struct PCNetwork_GameConnection : Netlib_DyconetConnection {
    char pad_0[0x1138];
    int f1138;                                          // +0x1138
    int f113c;                                          // +0x113c
    char pad_1140[0x1158 - 0x1140];
    unsigned char f1158;                                // +0x1158
    void vf0C();
};
// FUNCTION: 0x00688930
void PCNetwork_GameConnection::vf0C() {
    f1138 = 0;
    f113c = 0;
    unsigned char* p = &f1158;
    g_0153b258 = 0;
    if (*p != 0) {
        MirroredSession_Close();
    }
    Netlib_DyconetConnection::vf0C();
}
