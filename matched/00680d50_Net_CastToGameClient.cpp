// FUNCTION: 00680d50
// FLAGS: /O2 /Gy /GR
struct Base { virtual ~Base(); };
struct GameClient : Base { int x; };
struct Holder {
    Base* Helper_641a50(void* p); // 0x641a50
    GameClient* Cast(void* p);
};
GameClient* Holder::Cast(void* p) {
    return dynamic_cast<GameClient*>(Helper_641a50(p));
}
