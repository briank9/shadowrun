// STATUS: MATCH
// DOES: [Network] Ends the connection of a match: clears its values, closes the own copy of the LIVE session and shuts down the base part.
// NAME: PCNetwork::GameConnection::Shutdown
// FUNCTION: 00688930
int g_val;
struct Sub {
    unsigned char flag;
    void Clear();
};
struct GameConnection {
    unsigned char pad0[0x1138];
    int f1138;
    int f113c;
    unsigned char pad1[0x18];
    Sub sub1158;
    void BaseReset();
    void vf0C();
};
void GameConnection::vf0C() {
    f1138 = 0;
    f113c = 0;
    g_val = 0;
    if (sub1158.flag) {
        sub1158.Clear();
    }
    BaseReset();
}
