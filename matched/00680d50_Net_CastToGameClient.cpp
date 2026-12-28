// STATUS: MATCH
// FUNCTION: 00680d50
// FLAGS: /O2 /Gy /GR
// DOES: [Network] Finds a machine of the match by its address and returns it as an object of the game class, or null.
// NAME: PCNetwork::GameConnection::FindClient
struct Base { virtual ~Base(); };
struct GameClient : Base { int x; };
struct Holder {
    Base* Helper_641a50(void* p); // 0x641a50
    GameClient* Cast(void* p);
};
GameClient* Holder::Cast(void* p) {
    return dynamic_cast<GameClient*>(Helper_641a50(p));
}
