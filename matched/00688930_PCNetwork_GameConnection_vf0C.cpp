// FLAGS: /O2 /Gy
extern int g_0153b258;
struct MirroredSession {
    unsigned char active;
    void Close();
};
struct Netlib_DyconetConnection {
    void vf0C();
};
struct PCNetwork_GameConnection : Netlib_DyconetConnection {
    char pad_0[0x1138];
    int f1138;
    int f113c;
    char pad_1140[0x1158 - 0x1140];
    MirroredSession session;
    void vf0C();
};
// FUNCTION: 0x00688930
void PCNetwork_GameConnection::vf0C() {
    f1138 = 0;
    f113c = 0;
    g_0153b258 = 0;
    if (session.active != 0) {
        session.Close();
    }
    Netlib_DyconetConnection::vf0C();
}
