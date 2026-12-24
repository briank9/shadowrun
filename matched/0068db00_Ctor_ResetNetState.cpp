// STATUS: MATCH
// DOES: [Network] Resets the state of the party and drops a planned move.
// NAME: PCNetwork::PartyConnection::ResetState
struct NetState {
    void ResetNetState();   // 0x6a07c0
};

#define V(T, o) (*(volatile T*)((char*)this + (o)))
#define F(T, o) (*(T*)((char*)this + (o)))

struct Obj {
    void Reset();
};

// FUNCTION: 0068db00
void Obj::Reset() {
    F(int, 0x1344) = 0;
    F(int, 0x12c0) = 0;
    F(int, 0x12cc) = 0;
    F(int, 0x12d0) = 0;
    ((NetState*)((char*)this + 0xf88))->ResetNetState();
    V(char, 0x1608) = 0;
    V(char, 0x15fc) = 0;
    V(char, 0x15fd) = 0;
    V(char, 0x12dd) = 0;
    V(char, 0x138c) = 1;
    V(char, 0x1396) = 1;
    V(char, 0x13f0) = 0;
    V(char, 0x1430) = 1;
    V(char, 0x13ac) = 0;
    V(int, 0x1458) = 4;
    V(int, 0x145c) = (int)0x80000000;
    V(char, 0x14a4) = 1;
    V(char, 0x14ae) = 1;
    V(char, 0x1508) = 0;
    V(char, 0x1548) = 1;
    V(char, 0x14c4) = 0;
    V(int, 0x1570) = 4;
    V(int, 0x1574) = (int)0x80000000;
    V(char, 0x1578) = 0;
    V(char, 0x1324) = 1;
    V(char, 0x132e) = 1;
}
