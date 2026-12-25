// STATUS: MATCH twin of 00680d50
// DOES: [Network] Returns the client of a match for a user number, or null when there is none of that class.
// FUNCTION: 00680d90
// FLAGS: /O2 /Gy /GR
struct Base { virtual ~Base(); };
struct GameClient : Base { int x; };
struct Holder {
    Base* Helper_641a70(void* p); // 0x641a70
    GameClient* Cast(void* p);
};
GameClient* Holder::Cast(void* p) {
    return dynamic_cast<GameClient*>(Helper_641a70(p));
}
