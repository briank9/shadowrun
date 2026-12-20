// STATUS: MATCH twin of 00680d50
// FUNCTION: 00680dd0
// FLAGS: /O2 /Gy /GR
struct Base { virtual ~Base(); };
struct GameClient : Base { int x; };
struct Holder {
    Base* Helper_641a30(void* p); // 0x641a30
    GameClient* Cast(void* p);
};
GameClient* Holder::Cast(void* p) {
    return dynamic_cast<GameClient*>(Helper_641a30(p));
}
